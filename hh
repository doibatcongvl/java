class Invoice {
	
	private String partNumber;
	private String description;
	private int quantity;
	private double price;
	

	// Constructor
	public Invoice(String partNumber,String description,int quantity,double price){
	    this.partNumber=partNumber;
	    this.description=description;//tham so constructor phai khop
	    if(quantity>0){
	        this.quantity=quantity;//quantity>0, neu khong quantity=0
	    }
	    if(price>0){
	        this.price=price;
	    }
	}

	// set và get partNumber
	public void setPartNumber(String pn) {
		partNumber = pn;
	}	

	public String getPartNumber() {
	    return partNumber;
	}

	// set và get description
	public void setDescription(String ds){
	    description=ds;
	}
	public String getDescription(){
	    return description;
	}

	// set và get quantity
	public int getQuantity(){
	    return quantity;
	}
	public void setQuantity(int q){
	    if(q<0){
	        quantity=0;
	    }else{
	        quantity=q;
	    }
	}

	// set và get price
	public double getPrice(){
	    return price;
	}
	public void setPrice(double s){
	    if(s<0){
	        price=0;
	    }else{
	        price=s;
	    }
	}

	// phương thức tính và trả về thành tiền: getInvoiceAmount
	public double getInvoiceAmount(){
	   return quantity*price;
	    
	}

	// định nghĩa lại (ghi đè) phương thức toString()
	@Override
	public String toString() {
		return String.format("Part number:%s, Quantity:%d, Price:%.2f, Amount:%.2f", this.partNumber, this.quantity, this.price, this.getInvoiceAmount());
	}
}
