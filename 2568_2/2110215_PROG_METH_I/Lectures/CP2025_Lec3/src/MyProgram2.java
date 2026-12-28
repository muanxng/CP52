import java.util.HashSet;

public class MyProgram2 {
    public static void main(String[] args) {
        HashSet<Employee> employees = new HashSet<>();
        employees.add(new Employee(101));
        employees.add(new Employee(101));
        employees.add(new Employee(102));
        employees.add(new Employee(102));
        employees.add(new Employee(102));
        System.out.println(employees);

    }
}
