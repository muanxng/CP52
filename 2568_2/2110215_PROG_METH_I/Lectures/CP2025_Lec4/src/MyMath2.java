public class MyMath2 {
    static int b = 100;
    static void main(String[] args) {
        int a = 20;
        System.out.println(a);
        Shapeable s = new Shapeable() { //Anonymous inner class
                                        //Fill in details, no name of class
            @Override
            public double getArea() {
                return a*a;
            }

            @Override
            public double getPerimeter() {
                return 2*(a+a);
            }
        };
        System.out.println(s.getArea());
        System.out.println(s.getPerimeter());
    }



    public static void hello(){
        System.out.println(b);
    }
}
