public abstract class Shape {
    protected String shapeName;

    //Abstract Methods (Incomplete Methods)
    public abstract double getPerimeter();
    public abstract double getArea();

    public String getShapeName() {
        return shapeName;
    }

    public void setShapeName(String shapeName) {
        this.shapeName = shapeName;
    }

    //An abstract is an incomplete class with incomplete abstract methods
    //Abstract classes cannot implement new method
}
