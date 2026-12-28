import Image from "next/image"
import styles from "./page.module.css"
import Banner from "@/components/Banner"
import ProductCard from "@/components/Card"

export default function Home() {
  return (
    <div className={styles.page}>
      <main>
        <Banner/>
        <div style ={{margin:"20px"}}>
          <ProductCard/>
        </div>
      </main>
    </div>
  );
}
