package casino;

public class Dice
{
    // Class -> 1) Properties & 2) Methods
    //Access Modifiers
    // - Public
    // - Private
    // - ~[nothing] (Package) -> folder: other classes in the same package can use
    public String name;
    public static final int MAX = 10;
    // 1) Properties
    private int faceValue = 1;
    // 2) Methods

    // 2.0) General Methods
    public int roll()
    {
        faceValue = (int) (Math.random() * MAX) +1;
        return faceValue;
    }
    // 2.1) Constructors
    public Dice()
    {
        this(1);
    }
    // Method Overloading
    public Dice(int faceValue)
    {
        this.setFaceValue((faceValue));
    }

    // 2.2) Setters & Getters
    // Use to encapsulate data (private)
    public void setFaceValue(int faceValue)
    {
        if(faceValue < 1)
        {
            faceValue = 1;
        }
        else if (faceValue > MAX)
        {
            faceValue = MAX;
        }
        this.faceValue = faceValue;
    }
    public int getFaceValue()
    {
        return this.faceValue;
    }

    // 2.3) Recommended Methods
    @Override
    public String toString()
    {
        return "My face value is " + this.faceValue;
    }
    @Override
    public boolean equals(Object o)
    {
        Dice d2 = (Dice) o;
        return this.faceValue == d2.faceValue;
    }
    public static void main(String[] args)
    {

    }
}