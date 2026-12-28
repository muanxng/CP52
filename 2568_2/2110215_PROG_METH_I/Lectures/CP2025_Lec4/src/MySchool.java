public class MySchool {
    static void main(String[] args) {
        Student s1 = new Student(101,"Aj.Pop");
        Student s2 = s1.clone();
        System.out.println(s1);
        System.out.println(s2);

        Student s3 = new Student(s1);
        System.out.println(s3);
    }
}
