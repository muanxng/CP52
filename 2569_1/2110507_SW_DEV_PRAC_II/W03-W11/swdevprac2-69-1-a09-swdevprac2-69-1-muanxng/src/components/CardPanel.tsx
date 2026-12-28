'use client'
import ProductCard from "@/components/Card"
import {useReducer} from 'react'
import Link from "next/link"

export default function CardPanel(){
    
    const ratingReducer = (ratings: Map<string, number>, action: {type:string , venueName:string, rating: number | null}) => {
        switch (action.type) {
        case 'rate': {
            return new Map(ratings.set(action.venueName,action.rating ?? 0))
        }
        case 'remove':{
            ratings.delete(action.venueName);
            return new Map(ratings);
        }
        default: return ratings;
        }
    }

    const mockCardRepo = [
        {vid : "001", venueName : "The Bloom Pavilion", image : "/img/bloom.jpg"},
        {vid : "002", venueName : "Spark Space", image : "/img/sparkspace.jpg"},
        {vid : "003", venueName : "The Grand Table", image : "/img/grandtable.jpg"},
    ]

    const [ratings,dispatchRating] = useReducer(ratingReducer,new Map<string,number>([['The Bloom Pavilion',0],['Spark Space',0],['The Grand Table',0]]));

    return (
        <div>
            <div style ={{margin:"20px", display:"flex", flexDirection:"row", flexWrap:"wrap", justifyContent:"space-around", alignContent:"space-around"}}>
                    {mockCardRepo.map((cardItem)=>(
                        <Link key={cardItem.vid} href={`/venue/${cardItem.vid}`} className='w-1/5'>
                        <ProductCard venueName={cardItem.venueName} 
                        imgSrc={cardItem.image}
                        rating={ratings.get(cardItem.venueName) ?? 0}
                        onRatingChange={(newRating: number | null) => dispatchRating({type:'rate', venueName:cardItem.venueName, rating: newRating})}
                        />
                        </Link>
                    ))}
            </div>
            <div className='w-full text-xl font-medium'>Venue List with Ratings: {ratings.size}</div>
            {Array.from(ratings).map(([venue, rating]) => (
                <div key={venue} data-testid={venue} onClick={()=>{dispatchRating({type:'remove',venueName:venue,rating:rating})}}>
                    {venue} Rating : {rating}
                </div>
            ))}
        </div>
    );
}