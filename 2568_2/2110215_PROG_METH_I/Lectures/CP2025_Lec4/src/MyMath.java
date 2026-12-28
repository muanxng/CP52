import javax.swing.plaf.metal.MetalIconFactory;
import java.util.Arrays;

public class MyMath {
    static void main(String[] args) {
        //Shapeable s1 = new Shapeable();
        Shapeable s2 = new Rectangle(6, 7);
        Shapeable s3 = new Circle(5);
        Circle c1 = new Circle(5);

        Shapeable[] shapes = new Shapeable[4];
        shapes[0] = new Rectangle(3, 4);
        shapes[1] = new Circle(5);
        shapes[2] = new Circle(7);
        shapes[3] = new Rectangle(7, 10);
        for (Shapeable s : shapes) {
            //Polymorphism
            System.out.println(s.getArea());
        }

        Arrays.sort(shapes);

        for (Shapeable s : shapes) {
            System.out.println(s.getArea());
        }
    }
}
