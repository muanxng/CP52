import Image from 'next/image'
import InteractiveCard from '@/components/InteractiveCard'
import Rating from "@mui/material/Rating"

export default function ProductCard({venueName, imgSrc, rating, onRatingChange} : {venueName:string, imgSrc:string, rating?:number, onRatingChange?: (newRating: number | null) => void}) {

    return(
        
        <InteractiveCard>
            <div className="w-full h-[70%] relative rounded-t-lg">
                <Image src={imgSrc}
                alt = 'Venue Picture'
                fill = {true}
                className="object-cover rounded-t-lg"
                />
            </div>
            <div className="w-full h-[20%] p-[10px] text-black">{venueName}</div>
            {rating !== undefined && onRatingChange &&  <Rating id={`${venueName} Rating`} name={`${venueName} Rating`} data-testid={`${venueName} Rating`} value = {rating} onChange={(e,newRating) => onRatingChange(newRating) ?? 0}></Rating>
            }
        </InteractiveCard>
    );
}