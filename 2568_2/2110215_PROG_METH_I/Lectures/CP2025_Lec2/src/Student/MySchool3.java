package Student;

import java.util.ArrayList;

public class MySchool3 {
    public static void main(String[] args) {
        ArrayList<Student> students = new ArrayList<Student>();
        students.add(new Student());
        students.add(new CPStudent());
        students.add(new CPStudent());
        students.add(new UndergraduateStudent("Leng"));
        for (Student s : students){
            //Polymorphism = same code, different action
            System.out.println(s.toString());
        }
        hello(new Student("Pop"));
        hello(new Student("Leng"));
        hello(new CPStudent());
    }

    //Generic Method
    public static void hello(Student s){
        System.out.println("Hi " + s.name);
        if(s instanceof CPStudent){
            System.out.println("I love ProgMeth");
        }
    }
}
