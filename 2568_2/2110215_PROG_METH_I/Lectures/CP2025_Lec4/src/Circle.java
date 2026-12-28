public class Circle implements Shapeable, Comparable<Shapeable> {
    double r;

    public Circle(double r) {
        this.r = r;
    }

    @Override
    public double getArea() {
        return Math.PI*r*r;
    }

    @Override
    public double getPerimeter() {
        return 2*Math.PI*r;
    }

    public double getDiameter(){
        return 2*r;
    }

    @Override
    public String toString() {
        return "Circle{" +
                "r=" + r +
                '}';
    }
    @Override
    public int compareTo(Shapeable o){
        double d = getArea()-o.getArea();
        if (d>0) {return 1;}
        else if (d<0) {return -1;}
        else {return 0;}
    }
}
