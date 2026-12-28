import DateReserve from '@/components/DateReserve'
export default function Booking() {
    return(
        <main className='w-[100%] flex flex-col items-center space-y-4'>
            <div className='text-xl font-medium'>Venue Booking</div>

            <div className='w-fit space-y-2'>
                <div className='text-md text-left text-gray-600'>Information</div>
                <DateReserve/>
            </div>
            <button className='block rounded-md bg-pink-600 hover:bg-pink-300 px-3 py-2 text-white shawdow-small' name='Book Venue'>Book Venue</button>
        </main>
    );
}