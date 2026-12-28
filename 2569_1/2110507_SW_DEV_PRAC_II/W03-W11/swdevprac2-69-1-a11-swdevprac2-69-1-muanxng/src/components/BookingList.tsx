'use client'

import { useDispatch } from 'react-redux'
import { Button } from '@mui/material'
import { AppDispatch, useAppSelector } from '@/redux/store'
import { removeBooking } from '@/redux/features/bookSlice'

export default function BookingList() {
  const bookItems = useAppSelector((state) => state.bookSlice.bookItems)
  const dispatch = useDispatch<AppDispatch>()

  return (
    <>
      {bookItems.length === 0 ? (
        <div className="text-center py-8">No Venue Booking</div>
      ) : (
        bookItems.map((item) => (
          <div
            className="bg-slate-200 rounded px-5 mx-5 py-2 my-2"
            key={`${item.venue}-${item.bookDate}-${item.nameLastname}-${item.tel}`}
          >
            <div className="text-md">Name-Lastname: {item.nameLastname}</div>
            <div className="text-md">Contact-Number: {item.tel}</div>
            <div className="text-md">Venue: {item.venue}</div>
            <div className="text-md">Date: {item.bookDate}</div>
            <Button
              variant="contained"
              color="error"
              name="Cancel Booking"
              onClick={() => dispatch(removeBooking(item))}
            >
              Cancel Booking
            </Button>
          </div>
        ))
      )}
    </>
  )
}