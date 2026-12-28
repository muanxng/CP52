import styles from './card.module.css'
import Image from 'next/image'

export default function ProductCard() {
    return(
        <div className={styles.card}>
            <div className={styles.cardimg}>
                <Image src={'/img/cardimg.png'}
                alt = 'Venue Picture'
                fill = {true}
                objectFit = 'cover'
                />
            </div>
            <div className={styles.cardtitle}>Wedding Venue</div>
            <div className={styles.cardtext}>Host your dream wedding here</div>
        </div>
    );
}