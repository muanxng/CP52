package logic.unit;

import java.util.ArrayList;

public class BaseUnit {
    private int row;
    private int column;
    private boolean isWhite;
    private String name;
    protected int hp;
    protected int power = 1;
    protected boolean isFlying = false;

    public void setRow(int row) {
        if (row <= 0) {
            this.row = 0;
        } else {
            this.row = Math.min(row, 4);
        }
    }

    public void setColumn(int column) {
        if (column <= 0) {
            this.column = 0;
        } else {
            this.column = Math.min(column, 4);
        }
    }

    public void setIsWhite(boolean isWhite) {
        this.isWhite = isWhite;
    }

    public void setName(String name) {
        this.name = name;
    }

    public void setHp(int hp) {
        this.hp = hp;
    }

    public int getRow() {
        return this.row;
    }

    public int getColumn() {
        return this.column;
    }

    public boolean isWhite() {
        return this.isWhite;
    }

    public String getName() {
        return this.name;
    }

    public int getHp() {
        return this.hp;
    }

    public int getPower() {
        return this.power;
    }

    public boolean isFlying() {
        return this.isFlying;
    }

    public BaseUnit(int startColumn, int startRow, boolean isWhite, String name) {
        this.setColumn(startColumn);
        this.setRow(startRow);
        this.setIsWhite(isWhite);
        this.setName(name);
        this.setHp(2);
    }

    public boolean move(int direction) {
        int tempRow = this.getRow();
        int tempColumn = this.getColumn();
        if (direction < 0 || direction > 3){
            return false;
        }
        if (direction == 0) {
                tempRow++;
        }
        if (direction == 1) {
            tempColumn++;
        }
        if (direction == 2) {
                tempRow--;
        }
        if (direction == 3) {
                tempColumn--;
        }
        if (tempRow < 0  || tempRow > 4 || tempColumn < 0 || tempColumn > 4) {
            return false;
        } else {
            this.setRow(tempRow);
            this.setColumn(tempColumn);
            return true;
        }
    }

    public void attack(ArrayList<BaseUnit> targetPieces) {
        for (BaseUnit target : targetPieces) {
            if (!target.isFlying() && target.getRow() == this.getRow() && target.getColumn() == this.getColumn()) {
                System.out.println(this.getName() + " attacks " + target.getName());
                target.setHp(target.getHp() - this.power);
            }
        }
    }
}