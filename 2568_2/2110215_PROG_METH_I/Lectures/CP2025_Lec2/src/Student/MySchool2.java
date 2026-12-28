package Student;

import java.sql.SQLOutput;

public class MySchool2 {
    public static void main(String[] args) {
        Student s1 = new Student();
        s1.setName("Leng");

        Student s2 = new CPStudent(); //Automatic Casting
        s2.setName("Chat");
        //Cannot use "s2.indivProject = "AI";" because s2 is a student
        //We only see "Student" not "CPStudent"
        System.out.println(s2.toString()); //Has the child's methods and properties
                                           //but sees it as the parent's class
        CPStudent s3 = (CPStudent) s2; //Explicit Casting
        s3.indivProject = "AI";

        //Be careful
        //Student s4 = new UndergraduateStudent("Mingg");
        //CPStudent s5 = (CPStudent) s4;
        //s5.indivProject = "Game";
    }
}
