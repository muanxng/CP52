import styles from './topmenu.module.css'
import Image from 'next/image';
import Link from 'next/link'
import TopMenuItem from './TopMenuItem';
import { getServerSession } from 'next-auth'
import { authOptions } from '@/app/api/auth/[...nextauth]/authOptions'

export default async function TopMenu() { 

    const session = await getServerSession(authOptions)

    return (
        <div className={styles.menucontainer}>
            <Image src={'/img/logo.png'} className={styles.logoimg} alt='logo' width={0} height={0} sizes="100vh"/>
            <TopMenuItem title='Booking' pageRef='/booking'/>
            <div className="absolute left-0 ml-20 top-0 h-full flex items-center px-8 text-sm">
                <Link href="/mybooking">My Booking</Link>
            </div>
            {
                session? <div className="absolute left-0 top-0 h-full flex items-center px-8 text-sm"> 
                <Link href='/api/auth/signout' className={styles.signin}>
                    Sign-Out of {session.user?.name}</Link></div>
                : <div className="absolute left-0 top-0 h-full flex items-center px-8 text-sm">
                    <Link href='/api/auth/signin' className={styles.signin}>
                    Sign-In</Link></div>
            }
        </div>
    )
}