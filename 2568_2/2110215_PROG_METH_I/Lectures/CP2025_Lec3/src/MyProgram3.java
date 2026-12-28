public class MyProgram3 {
    public static void main(String[] args) {
        Employee e1 = new Employee(101);
        Employee e2 = (Employee) e1.clone();
        System.out.println(e2);

        Employee e3 = new Employee(e1);
        System.out.println(e3);
    }
}
