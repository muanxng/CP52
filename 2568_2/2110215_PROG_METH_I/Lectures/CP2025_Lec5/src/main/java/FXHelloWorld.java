import javafx.application.Application;
import javafx.scene.layout.FlowPane;
import javafx.stage.Stage;
import javafx.scene.Scene;
import javafx.scene.layout.StackPane;
import javafx.scene.control.Button;

import java.util.concurrent.Flow;

//All GUIs must extend the Application class, override the start method and implement launch method for it to start running
public class FXHelloWorld extends Application {

	// Override the start method in the Application class
	@Override
	public void start(Stage primaryStage) {
		// Create a scene and place a button in the scene
		Button btn = new Button("Hello world");
		Button btn2 = new Button("sixseven");
		Button btn3 = new Button("67");
		FlowPane root = new FlowPane();
		root.getChildren().add(btn);
		root.getChildren().addAll(btn2,btn3);
		Scene scene = new Scene(root, 300, 250);
		primaryStage.setTitle("MyJavaFX"); // Set the stage title
		primaryStage.setScene(scene); // Place the scene
		primaryStage.show();
	}

	public static void main(String[] args) {
		launch(args);
	}
}
