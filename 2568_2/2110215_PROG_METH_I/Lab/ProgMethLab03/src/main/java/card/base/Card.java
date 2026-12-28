package card.base;

import static java.lang.Math.max;

//You CAN modify the first line
public abstract class Card implements Cloneable {

	private String name;
	private String flavorText;
	private int bloodCost;

	public Card(String name, String flavorText, int bloodCost) {
		this.name = name;
		this.flavorText = flavorText;
		this.bloodCost = max(bloodCost,0);
	}
		
	public abstract String toString();
	
	public String getName() {
		return this.name;
	}

	public int getBloodCost() {
		return this.bloodCost;
	}

	public String getFlavorText() {
		return this.flavorText;
	}

	public void setName(String name) {
		this.name = name;
	}

	public void setFlavorText(String flavorText) {
		this.flavorText = flavorText;
	}

	public void setBloodCost(int bloodCost) {
		this.bloodCost = max(bloodCost,0);
	}

	public boolean equals(UnitCard other) {
		return this.getName().equals(other.getName());
	}
	public Object clone()throws CloneNotSupportedException{  
		return super.clone();  
		}
}