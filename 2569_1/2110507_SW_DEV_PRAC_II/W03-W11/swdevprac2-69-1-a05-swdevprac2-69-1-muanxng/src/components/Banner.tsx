import styles from './banner.module.css'
import Image from 'next/image'

export default function Banner(){
    return (
        <div className ={styles.banner}>
            <Image src={'/img/bannerimg.png'}
            alt={'cover'}
            fill={true}
            objectFit='cover'/>
            <div className={styles.bannerText}>
                <h1 className='text-3xl font-medium'>where every event finds its venue</h1>
                <h3 className='text-xl font-serif'>Book your dream venue with us today</h3>
            </div>
        </div>
    )
}