public class Rectangle implements Shapeable,Comparable<Shapeable> {
    double w,h;

    public Rectangle(double h, double w) {
        this.h = h;
        this.w = w;
    }

    @Override
    public double getArea() {
        return h*w;
    }

    @Override
    public double getPerimeter() {
        return 2*(w+h);
    }

    @Override
    public String toString() {
        return "Rectangle{" +
                "w=" + w +
                ", h=" + h +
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
