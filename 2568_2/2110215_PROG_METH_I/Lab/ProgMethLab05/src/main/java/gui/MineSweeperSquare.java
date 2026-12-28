package gui;

import javafx.scene.image.Image;
import javafx.scene.input.MouseEvent;
import javafx.scene.layout.*;
import javafx.scene.paint.Color;
import logic.GameLogic;
import logic.SquareMark;
import logic.SquareState;
import javafx.event.EventHandler;
import javafx.geometry.Insets;

public class MineSweeperSquare extends Pane{
	private boolean isDrawn;
	private Color baseColor;
	private int xPosition;
	private int yPosition;
	private final String oURL;
	private final String oneURL;
	private final String mineURL;
	private final String flagURL;

	public MineSweeperSquare(int x, int y){
		oURL = "o.png";
		oneURL = "one.png";
		mineURL = "mine.png";
		flagURL = "flag.png";
		setXPosition(x);
		setYPosition(y);
		setPrefWidth(100);
		setPrefHeight(100);
		setMinWidth(100);
		setMinHeight(100);
		setBaseColor(Color.MOCCASIN);
		initializeCellColor();
		this.setOnMouseClicked((MouseEvent e) -> {onClickHandler();});
	}

	private void onClickHandler(){
		if (!GameLogic.getInstance().isGameEnd()){
			if (!GameLogic.getInstance().isSecureMode() && GameLogic.getInstance().getBoardState()[xPosition][yPosition]!=SquareState.REVEALED){
				SquareMark mark = GameLogic.getInstance().getBoardMark()[xPosition][yPosition];
				if (mark == SquareMark.ONE){
					draw(new Image(oneURL),Color.ORANGE);
				} else if(mark == SquareMark.NOTHING){
					draw(new Image(oURL),Color.YELLOW);
				} else if (mark == SquareMark.MINE){
					draw(new Image(mineURL),Color.RED);
				}
				GameLogic.getInstance().updateState(xPosition,yPosition,SquareState.REVEALED);
			}
			if (GameLogic.getInstance().isSecureMode() && !isDrawn){
				draw(new Image(flagURL),Color.GREEN);
				GameLogic.getInstance().updateState(xPosition, yPosition, SquareState.SECURED);
			}
		}
	}

	private void draw(Image image, Color backgroundColor) {
		BackgroundFill bgFill = new BackgroundFill(backgroundColor, CornerRadii.EMPTY, Insets.EMPTY);
		BackgroundFill[] bgFillA = {bgFill};
		BackgroundSize bgSize = new BackgroundSize(100,100,false,false,false,false);
		BackgroundImage bgImg = new BackgroundImage(image, null, null, null, bgSize);
		BackgroundImage[] bgImgA = {bgImg};
		this.setBackground(new Background(bgFillA,bgImgA));
		setDrawn(true);

	}

	public void initializeCellColor(){
		BackgroundFill bgFill = new BackgroundFill(baseColor, CornerRadii.EMPTY, Insets.EMPTY);
		BackgroundFill[] bgFillA = {bgFill};
		BackgroundSize bgSize = new BackgroundSize(100,100,false,false,false,false);
		setBackground(new Background(bgFillA));
		setDrawn(false);
	}

	public int getYPosition() {
		return yPosition;
	}

	public void setYPosition(int yPosition) {
		this.yPosition = yPosition;
	}

	public int getXPosition() {
		return xPosition;
	}

	public void setXPosition(int xPosition) {
		this.xPosition = xPosition;
	}

	public Color getBaseColor() {
		return baseColor;
	}

	public void setBaseColor(Color baseColor) {
		this.baseColor = baseColor;
	}

	public boolean isDrawn() {
		return isDrawn;
	}

	public void setDrawn(boolean drawn) {
		isDrawn = drawn;
	}
}
