'use client'
import {DatePicker} from '@mui/x-date-pickers'
import {LocalizationProvider} from '@mui/x-date-pickers/LocalizationProvider'
import {AdapterDayjs} from '@mui/x-date-pickers/AdapterDayjs'
import {Select,MenuItem,TextField} from '@mui/material'
import { Dayjs } from 'dayjs'

interface DateReserveProps {
    onNameChange: (value: string) => void;
    onTelChange: (value: string) => void;
    onVenueChange: (value: string) => void;
    onDateChange: (value: Dayjs | null) => void;
}

export default function DateReserve ({
    onNameChange,
    onTelChange,
    onVenueChange,
    onDateChange
}: DateReserveProps) {
    return (
        <div className='bg-slate-100 rounded-lg flex flex-col items-center space-y-6 px-10 py-8 w-fit'>
            <LocalizationProvider dateAdapter={AdapterDayjs}>
                <DatePicker 
                    className='bg-white w-full rounded'
                    onChange={(value) => onDateChange(value)}
                />
            </LocalizationProvider>
            <TextField 
                className='w-full'
                variant='standard' 
                name='Name-Lastname' 
                label='Name-Lastname'
                onChange={(e) => onNameChange(e.target.value)}
            />
            <TextField 
                className='w-full'
                variant='standard' 
                name='Contact-Number' 
                label='Contact-Number'
                onChange={(e) => onTelChange(e.target.value)}
            />
            <Select 
                variant='standard' 
                id='venue' 
                className='w-full min-w-[200px]'
                onChange={(e) => onVenueChange(e.target.value as string)}
            >
                <MenuItem value='Bloom'>The Bloom Pavilion</MenuItem>
                <MenuItem value='Spark'>Spark Space</MenuItem>
                <MenuItem value='GrandTable'>The Grand Table</MenuItem>
            </Select>
        </div>
    );
}