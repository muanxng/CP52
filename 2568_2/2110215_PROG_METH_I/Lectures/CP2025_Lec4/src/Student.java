public class Student implements Cloneable{
    int id;
    String name;

    @Override
    public String toString() {
        return "Student{" +
                "id=" + id +
                ", name='" + name + '\'' +
                '}';
    }

    public Student(int id, String name) {
        this.id = id;
        this.name = name;
    }

    public Student(Student s){
        this(s.id,s.name);
    }

    @Override
    public Student clone() {
        Student s;
        try {
            s = (Student) super.clone();
            return s;
        } catch (CloneNotSupportedException e){
            throw new RuntimeException(e);
        }
    }
}
