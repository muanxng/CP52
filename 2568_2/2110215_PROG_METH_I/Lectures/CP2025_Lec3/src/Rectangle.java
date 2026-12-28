public class Rectangle extends Shape{
    double w,h;
    public Rectangle(double w, double h){
        this.w = w;
        this.h = h;
    }

    @Override
    public double getPerimeter(){
        return 2*(this.w+this.h);
    }

    @Override
    public double getArea(){
        return this.w*this.h;
    }

    @Override
    public String toString() {
        return "Rectangle{" +
                "w=" + w +
                ", h=" + h +
                '}';
    }
}
