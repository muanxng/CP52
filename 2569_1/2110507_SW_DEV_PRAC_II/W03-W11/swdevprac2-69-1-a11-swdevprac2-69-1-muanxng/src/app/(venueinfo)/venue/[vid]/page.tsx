import Image from 'next/image'
import getVenue from '@/libs/getVenue'
export default async function VenueDetailPage({params} : {params: Promise<{vid:string}>}) {
    
    const {vid} = await params;
    const venueDetail = await getVenue(vid)

    // const mockCardRepo = new Map()
    // mockCardRepo.set("001", {venueName : "The Bloom Pavilion", image : "/img/bloom.jpg"});
    // mockCardRepo.set("002", {venueName : "Spark Space", image : "/img/sparkspace.jpg"});
    // mockCardRepo.set("003", {venueName : "The Grand Table", image : "/img/grandtable.jpg"});

    
    return (
        <main className="text-center p-5">
            <h1 className="text-lg font-medium">{venueDetail.data.name}</h1>
            <div className="flex flex-row my-5">
                <Image src={venueDetail.data.picture}
                    alt={venueDetail.data.name}
                    width={0} height={0} sizes="100vw"
                    className="rounded-lg w-[30%]"/>
                <div className="text-md mx-5 text-left">Name: {venueDetail.data.name}
                    <div className="text-md mx-5 text-left">Address: {venueDetail.data.address}</div>
                    <div className="text-md mx-5 text-left">District: {venueDetail.data.district}</div>
                    <div className="text-md mx-5 text-left">Postal Code: {venueDetail.data.postalcode}</div>
                    <div className="text-md mx-5 text-left">Tel : {venueDetail.data.tel}</div>
                    <div className="text-md mx-5 text-left">Daily Rate: {venueDetail.data.dailyrate}</div>
                </div>
            </div>
        </main>
    )
}