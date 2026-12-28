package casino;

import java.awt.*;

public class MyProgram
{
    static void main(String[] args)
    {
        System.out.println("Hello World!");
        int count = 0;
        double score = 7.5;
        long v1 = count; // implicit casting
        int v2 = (int) v1; // explicit casting

        double f1 = 7.5;
        float f2 = (float) 7.5;
        float f3 = 7.5f; // literal

        Point p1 = new Point(6, 7);
        Point p2 = new Point(4, 5);

        System.out.println(p1.x);
        System.out.println(p1.y);
        System.out.println(p1.distance(p2));

        Point p3 = p1;
        p3.x = 100;
        System.out.println(p3);
        System.out.println(p1);

        String name = "Dog";
        name = "Clankers";
        System.out.println(name);

    }
}
