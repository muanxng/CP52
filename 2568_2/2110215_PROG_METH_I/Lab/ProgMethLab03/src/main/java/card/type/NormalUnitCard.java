package card.type;

import card.base.UnitCard;
import player.Player;

import static java.lang.Math.min;

public class NormalUnitCard extends UnitCard {
	
	public NormalUnitCard(String name, String flavorText, int bloodCost, int power, int health) {
		super(name,flavorText,bloodCost,power,health);
	}
	 public int attackUnit(UnitCard unitCard){
		int real = min(unitCard.getHealth(),this.getPower());
		unitCard.setHealth(unitCard.getHealth()-real);
		return real;
	 }
}

