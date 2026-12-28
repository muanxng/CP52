package gui;

import javafx.event.ActionEvent;
import javafx.event.EventHandler;
import javafx.geometry.Pos;
import javafx.scene.control.Button;
import javafx.scene.layout.Border;
import javafx.scene.layout.BorderStroke;
import javafx.scene.layout.BorderStrokeStyle;
import javafx.scene.layout.BorderWidths;
import javafx.scene.layout.CornerRadii;
import javafx.scene.layout.VBox;
import javafx.scene.paint.Color;
import javafx.scene.text.Font;
import javafx.scene.text.Text;

//You might need to do something to the following line
public class ControlPane{
	
	private Text drawnNumberText;
	private Text drawCountText;
	private Text bingoText;
	private Button drawButton;
	private Button newRoundButton;
	private NumberGrid numberGrid;

	
	public ControlPane(NumberGrid numberGrid) {
		this.numberGrid = numberGrid;
		this.numberGrid.setAlignment(Pos.CENTER);
		this.numberGrid.setPrefWidth(300);
		this.numberGrid.setHgap(20);
		this.numberGrid.setVgap(20);
		this.numberGrid.setBorder(new Border(new BorderStroke(Color.LIGHTGRAY,BorderStrokeStyle.SOLID,CornerRadii.EMPTY,BorderWidths.DEFAULT)));
		this.initializeDrawButton();
	}
	
	private void initializeBingoText() {
		bingoText.setText("Bingo!");
		bingoText.setFont(new Font(40));
		bingoText.setVisible(false);
	}

	private void initializeDrawButton() {
		drawButton.setText("Draw a number");
		drawButton.setPrefWidth(100);
		drawButton.setOnAction((e -> {drawButtonHandler();}));
	}

	private void initializeNewRoundButton() {
		newRoundButton.setText("New Round");
		newRoundButton.setPrefWidth(100);
		newRoundButton.setDisable(true);
		newRoundButton.setOnAction(e -> {newRoundButtonHandler();});

	}
	
	private void drawButtonHandler() {
		if (numberGrid.highlightNumber(BingoUtil.drawNumber())){
			bingoText.setVisible(true);
			drawButton.setDisable(true);
			newRoundButton.setDisable(false);
			BingoUtil.updateTextsAfterDrawn(BingoUtil.drawNumber(),drawnNumberText,drawCountText);
		}

		
	}
	
	private void newRoundButtonHandler() {
		BingoUtil.assignRandomNumbers(numberGrid.getNumberSquares());
		bingoText.setVisible(false);
		drawButton.setDisable(true);
		newRoundButton.setDisable(false);
		BingoUtil.setTextsBeginning(drawnNumberText,drawCountText);
	}

}
