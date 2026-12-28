import org.junit.jupiter.api.*;

import static org.junit.jupiter.api.Assertions.*;

public class StudentTest {
    Student s1;

    @BeforeAll //Runs when setting up the test
    static void setup(){
        System.out.println("67");
    }

    @BeforeEach //Runs before each test
    void initStudent(){
        s1 = new Student(101,"dog");
    }

    @AfterEach //After each test
    void resetStudent(){

    }

    @AfterAll //After all tests conclude
    void resetAll(){

    }

    @Test
    public void testConstructor(){
        Student s1 = new Student(67,"dog");
        assertEquals(67, s1.id);
        assertEquals("dog",s1.name);
        assertEquals(0,s1.score);

        assertTrue(67==s1.id);
        assertThrows(ArithmeticException.class, ()->{
            double a = 1/0;
        });

        assertThrows(InterruptedException.class, ()->{
            double a = 1/0;
        }); //Wrong exception type
    }

    @Test
    public void testAddScore(){
        Student s1 = new Student(67,"dog");
        assertEquals(0,s1.score);
        s1.addScore(10);
        assertEquals(10,s1.score);
    }
}
