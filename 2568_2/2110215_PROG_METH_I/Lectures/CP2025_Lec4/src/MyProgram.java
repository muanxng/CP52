public class MyProgram {
    static void main(String[] args) {
        int x = 10, y = 5;
        Execute a = new Execute(){
            @Override
            public int doIt(int x,int y){
                return x+y;
            }
        };

        a.doIt(5,10);
        a.doIt(x,y);

        Execute add = (int m, int n) -> m+n; //Lambda expression (Short form of anonymous inner expression
                                             //Can only use when the interface only has one method
        add.doIt(5,10);
        add.doIt(x,y);

        Execute mul = (int m, int n) -> m*n;
        mul.doIt(5,10);
        mul.doIt(x,y);
    }
}
