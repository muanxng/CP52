package logic;

import static java.lang.Math.max;

public class CardCounter {
	
	private UnitCard card;
	private int count;

	public CardCounter(UnitCard card, int count){
		this.setCard(card);
		this.setCount(count);
	}

	public void setCard(UnitCard card){
		this.card = card;
	}
	public void setCount(int count){
		this.count = max(count,0);
	}
	public UnitCard getCard() {
		return this.card;
	}
	public int getCount(){
		return this.count;
	}

	public String toString() {
		return  this.getCard() + " x " + this.getCount();
	}

}
