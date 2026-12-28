package casino;

public class MyCasino
{
    static void main(String[] args)
    {
        Dice d1 = new Dice();
        d1.name = "Lucky";
        System.out.println(d1);

        Dice d2 = new Dice(Dice.MAX);
        System.out.println(d2);

        System.out.println(1 == 1);
        System.out.println(d1.equals(d2)); // tests "equals" method

        System.out.println(Dice.MAX); // Static
        System.out.println(d1.MAX);   // Static
        System.out.println(d2.MAX);   // Static
    }
}
