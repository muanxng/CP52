import java.util.Objects;

public class Employee implements  Cloneable{
	private int id;
	private String firstname;
	private String lastName;
	private String department;

	public Employee(int id){
		this.id = id;
	}

	public Employee (Employee e){
		this(e.id);
	}
	@Override
	public boolean equals(Object o) {
		if (o == null || getClass() != o.getClass()) return false;
		Employee employee = (Employee) o;
		return id == employee.id;
	}

	@Override
	public int hashCode() {
		return Objects.hashCode(id);
	}

	// Setters and Getters
	public int getId() {
		return id;
	}

	public void setId(int id) {
		this.id = id;
	}

	public String getFirstname() {
		return firstname;
	}

	public void setFirstname(String firstname) {
		this.firstname = firstname;
	}

	public String getLastName() {
		return lastName;
	}

	public void setLastName(String lastName) {
		this.lastName = lastName;
	}

	public String getDepartment() {
		return department;
	}

	public void setDepartment(String department) {
		this.department = department;
	}

	@Override
	public String toString() {
		return "Employee{" +
				"id=" + id +
				'}';
	}

	@Override
	public Object clone(){
		try{
			Object o =  super.clone();
			return o;
		}
		catch (CloneNotSupportedException e){return null;}
	}
}
