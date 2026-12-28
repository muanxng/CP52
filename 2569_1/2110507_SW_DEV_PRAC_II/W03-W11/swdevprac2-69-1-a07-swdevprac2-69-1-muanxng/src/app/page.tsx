import styles from "./page.module.css"
import Banner from "@/components/Banner"
import CardPanel from "@/components/CardPanel"
export default function Home() {
  return (
    <div className={styles.page}>
      <main>
        <Banner/>
      </main>
    </div>
  );
}
