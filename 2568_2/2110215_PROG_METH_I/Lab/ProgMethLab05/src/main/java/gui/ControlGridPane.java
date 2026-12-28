package gui;

import javafx.scene.layout.BorderPane;
import javafx.scene.layout.GridPane;
import javafx.scene.layout.Pane;
import javafx.scene.layout.VBox;

import javafx.scene.image.Image;
import javafx.scene.image.ImageView;

public class ControlGridPane extends Pane {
    private final String miningImageURL;
    private ControlPane controlPane;

    public ControlGridPane(ControlPane controlPane){
        this.controlPane=controlPane;
        miningImageURL="bitcoin.png";
        ImageView imageView = new ImageView(new Image(miningImageURL));
        imageView.setFitWidth(150);
        imageView.setFitHeight(150);
        BorderPane borderPane = new BorderPane();
        borderPane.setPrefWidth(150);
        borderPane.setPrefHeight(200);
        borderPane.setCenter(imageView);
        GridPane gridPane = new GridPane();
        gridPane.add(borderPane,0,0);
        gridPane.add(controlPane,0,1);
        getChildren().add(gridPane);
    }
}
