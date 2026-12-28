import java.util.ArrayList;
import java.util.Iterator;

public class MyCollection {
    static void main(String[] args) {
        //1)Iterator
        ArrayList<String> list =new ArrayList<>();
        list.add("Aj.Pop");
        list.add("Aj.Toe");
        list.add("Aj.Chate");

        Iterator<String> it = list.iterator();
        while (it.hasNext()){
            System.out.println(it.next());
        }
    }
}
