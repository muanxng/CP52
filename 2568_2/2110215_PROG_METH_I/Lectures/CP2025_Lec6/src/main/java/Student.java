public class Student {
    String name;
    int id;
    double score = 0;

    public Student(int id, String name){
        this.id = id;
        this.name = name;
    }

    public void addScore(double score){
        this.score += score;
    }
}
