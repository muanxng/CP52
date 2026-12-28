import java.util.ArrayList;

public class MyProgram {
    public static void main(String[] args) {
        //Shape s = new Shape(); cannot create class because it is an abstract class

        ArrayList<Shape> shapes = new ArrayList<>();
        shapes.add(new Circle(2));
        shapes.add(new Rectangle(3,4));
        shapes.add(new Rectangle(5,6));
        shapes.add(new Circle(7));
        for (Shape s : shapes){
            System.out.println(s.getArea()); //Polymorphism
            System.out.println(s.getClass());
        }

        Shape s = new Circle(3);
        System.out.println(s.getClass());
    }
}
