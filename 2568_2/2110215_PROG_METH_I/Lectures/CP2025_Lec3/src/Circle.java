public class Circle extends Shape{
    double r;
    public Circle(double r){
        this.r = r;
    }

    @Override
    public double getPerimeter(){
        return 2*this.r*Math.PI;
    }

    @Override
    public double getArea(){
        return Math.PI*this.r*this.r;
    }

    @Override
    public String toString() {
        return "Circle{" +
                "r=" + r +
                '}';
    }
}
