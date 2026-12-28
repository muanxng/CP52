package logic;

import java.io.InputStream;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Scanner;
import java.io.File;
import java.io.FileNotFoundException;
public class CardUtil {
	
	public static boolean isExistsInList(UnitCard card, ArrayList<UnitCard> list) {

		return list.contains(card);
	}
	
	public static boolean isExistsInList(UnitDeck deck, ArrayList<UnitDeck> list) {

		return list.contains(deck);
	}
	
	public static boolean cardExistsInDeckList(ArrayList<UnitDeck> deckList, UnitCard cardToTest) {

		for (UnitDeck deck : deckList){
			if (deck.existsInDeck(cardToTest)){
				return true;
			}
		}
		return false;
	}
	
	public static ArrayList<UnitCard> getCardsFromFile(String filename){

		ArrayList<UnitCard> cardsFromFile = new ArrayList<>();
		InputStream inputStream = CardUtil.class.getClassLoader().getResourceAsStream(filename);
		if (inputStream == null) {
			System.out.println("Cannot find file!");
			return null;
		}

		try{
			Scanner myReader = new Scanner(inputStream);

			while (myReader.hasNextLine()) {
				String[] split = myReader.nextLine().split(",");
				if (split.length != 5) {
					System.out.println("Arguments mismatch");
					return null;
				} else {
					UnitCard card = new UnitCard(split[0],
												Integer.parseInt(split[1]),
												Integer.parseInt(split[2]),
												Integer.parseInt(split[3]),
												split[4]);
					cardsFromFile.add(card);
				}
			}
			myReader.close();
			return cardsFromFile;
		}
		catch(Exception e)
		{
				System.out.println("File contains string with incorrect format!");
				return null;
		}
	}

	public static void printCardList(ArrayList<UnitCard> cardList, boolean verbose) {

		for(int i = 0; i < cardList.size(); i++) {
			System.out.println(i + ") " + cardList.get(i));
			if(verbose) {
				System.out.println("Blood Cost: " + cardList.get(i).getBloodCost());
				System.out.println(cardList.get(i).getFlavorText());
				if(i < cardList.size()-1) System.out.println("-----");
			}
		}
	}

	public static void printDeck(UnitDeck ud) {

		if(ud.getCardsInDeck().size() == 0) {
			System.out.println("EMPTY DECK");
		}else {
			for(CardCounter cc : ud.getCardsInDeck()) {
				System.out.println(cc);
			}
		}

		System.out.println("Total Cards: " + ud.cardCount());
	}

	public static void printDeckList(ArrayList<UnitDeck> deckList) {


		for(int i = 0; i < deckList.size(); i++) {
			System.out.println(i + ") " + deckList.get(i).getDeckName());
			printDeck(deckList.get(i));
			if(i < deckList.size()-1) System.out.println("-----");
		}
	}
}
