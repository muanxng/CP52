package deck;


import java.util.ArrayList;
import java.util.Arrays;

import card.base.Card;


public class Deck {
	private String name;
	private int deckSize;
	private Card[] deckList;
	
	public Deck(String name, Card[] deckList) {
		this.name = name;
		this.deckList = deckList;
		deckSize = deckList.length;
	}

		public int insertCard(Card card) throws InsertCardFailedException{
			int count = 0;
			for (Card cardToCheck : deckList) {
				if (cardToCheck.equals(card)) {
					count++;
				}
			}
			if (count >= 4)
				throw new InsertCardFailedException("You can only put 4 of the same cards into the deck");
			deckList = Arrays.copyOf(deckList,deckSize+1);
			deckList[deckSize] = card;
			setDeckSize(deckList.length);
			return deckSize;
			//You can use Arrays.copyOf(Original Array, New Length) to create new arrays with bigger size
			//Must return new deckSize

		}

		public Card removeCard(int slotNumber) throws RemoveCardFailedException {
			if (this.deckList.length <= slotNumber) {
				throw new RemoveCardFailedException("Number you insert exceed deck size");
			}		
			if (this.deckList[slotNumber] == null) {
				throw new RemoveCardFailedException("There is no card in that slot");
			}
			Card removed = deckList[slotNumber];
			for (int i = slotNumber; i < deckSize-1; i++){
				deckList[i] = deckList[i+1];
			}
			deckList = Arrays.copyOf(deckList,deckSize-1);
			setDeckSize(deckList.length);
			return removed;
			//You can use Arrays.copyOf(Original Array, New Length) to create new arrays with bigger size (Added slot is empty)
			//Once card is removed, other card down the list must rearrange to the empty slot
			//Must return card that was removed
		}

	@Override
	public String toString() {
		return new StringBuilder()
				.append("{").append(this.getName()).append("}")
				.append("(").append(this.getDeckSize()).append(" deck size)")
				.toString();
	}

	public Card[] getDeckList() {
		return deckList;
	}

	public int getDeckSize() {
		return deckSize;
	}

	public void setDeckSize(int deckSize) {
		this.deckSize = deckSize;
	}

	public String getName() {
		return name;
	}
}
