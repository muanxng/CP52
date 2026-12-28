package card.type;

import card.base.SpellCard;
import card.base.UnitCard;

import static java.lang.Math.max;

//You CAN modify the first line
public class BuffSpellCard extends SpellCard {

	private int powerIncrease;

	public BuffSpellCard(String name, String flavorText, int bloodCost, 
			boolean isBurstSpeed, int powerIncrease) {
		super(name,flavorText,bloodCost,isBurstSpeed);
		this.setPowerIncrease(powerIncrease);
		
	}

	public void castSpell(UnitCard unitCard){
		unitCard.setPower(unitCard.getPower()+powerIncrease);
	}

	public int getPowerIncrease() {
		return powerIncrease;
	}

	public void setPowerIncrease(int powerIncrease) {
		this.powerIncrease = max(powerIncrease,1);
	}
}