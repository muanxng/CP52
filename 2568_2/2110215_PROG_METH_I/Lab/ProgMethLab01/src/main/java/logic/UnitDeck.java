package logic;

import java.util.ArrayList;

public class UnitDeck {
    private ArrayList<CardCounter> cardsInDeck;
    private String deckName;

    public UnitDeck(String deckName){
        this.cardsInDeck = new ArrayList<>();
        this.setDeckName(deckName);
    }

    public void setCardsInDeck(ArrayList <CardCounter> list){
        this.cardsInDeck = list;
    }

    public ArrayList<CardCounter> getCardsInDeck() {
        return cardsInDeck;
    }

    public void setDeckName(String deckName){
        if (deckName.isBlank()){
            this.deckName = "Untitled Deck";
        }
        else{
            this.deckName = deckName;
        }
    }

    public String getDeckName() {
        return deckName;
    }

    public void addCard(UnitCard newCard, int count){
        if (count <= 0){
            return;
        }
        if (existsInDeck(newCard)){
            for (CardCounter target : this.cardsInDeck){
                if (target.getCard().equals(newCard)){
                    target.setCount(target.getCount()+count);
                    return;
                }
            }
        }
        else{
            this.cardsInDeck.add(new CardCounter(newCard,count));
        }
    }

    public void removeCard(UnitCard toRemove, int count){
        if (count <= 0){
            return;
        }
        if (existsInDeck(toRemove)){
            for (int i = 0;i<cardsInDeck.size();i++){
                CardCounter target = cardsInDeck.get(i);
                if (target.getCard().equals(toRemove)){
                    target.setCount(target.getCount()-count);
                    if (target.getCount() == 0){
                        this.cardsInDeck.remove(i);
                    }
                    return;
                }
            }
        }
    }

    public boolean existsInDeck(UnitCard card){
        for (CardCounter test : this.cardsInDeck){
            if (test.getCard().equals(card)){
                return true;
            }
        }
        return false;
    }

    public int cardCount(){
        int temp = 0;
        for (CardCounter O : this.cardsInDeck){
            temp+=O.getCount();
        }
        return temp;
    }

    public boolean equals(UnitDeck other){
        return this.deckName.equals(other.deckName);
    }
}