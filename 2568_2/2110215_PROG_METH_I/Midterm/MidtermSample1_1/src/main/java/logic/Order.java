package logic;

import java.util.ArrayList;

public class Order {
	private ArrayList<OrderItem> orderItemList;
	private static int totalOrderCount = 0;
	private int orderNumber;
	
	public Order() {
		orderItemList = new ArrayList<>();
		orderNumber = totalOrderCount;
		totalOrderCount++;
	}

	public OrderItem addItem(Item item, int amount) {
		OrderItem orderItem = new OrderItem(item,amount);
		for(OrderItem target : this.orderItemList){
			if (target.equals(orderItem)){
				target.setItemAmount(target.getItemAmount()+orderItem.getItemAmount());
				return target;
			}
		}
		orderItemList.add(orderItem);
		return orderItem;
	}

	public int calculateOrderTotalPrice() {
		int total = 0;
		for (OrderItem target : orderItemList){
			total+=target.calculateTotalPrice();
		}
		return total;
		// Calculate total price of the order by summing total price of each orderItem in orderItemList
		
	}

	public static int getTotalOrderCount() {
		return totalOrderCount;
	}
	
	public static void resetTotalOrderCount() {
		totalOrderCount = 0;
	}

	public int getOrderNumber() {
		return orderNumber;
	}

	public ArrayList<OrderItem> getOrderItemList() {
		return orderItemList;
	}
	
	
}
