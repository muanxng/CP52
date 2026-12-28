package Student;

//A child has everything a parent has, and more
//A parent doesn't have everything a child has, except for when it's declared as private;

public class CPStudent extends Student {
    String indivProject;

    public CPStudent(){
        this.name = "CP";
    }

    public String getIndivProject() {
        return indivProject;
    }

    public void setIndivProject(String indivProject) {
        this.indivProject = indivProject;
    }

    @Override
    public String toString(){
        return "CP Students: "+this.name+" does "+this.indivProject;
    }
}
