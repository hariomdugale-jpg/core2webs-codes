


class BMW{
	
	int Year ;
	String Country  ;

	BMW(int Year,String Country){

		this.Year = Year;
		this.Country = Country;
		System.out.println("the ultimate driving machines");

	}

	void dispBMW(){

		System.out.println("foundationyear : "+ Year);
		System.out.println("foundationCountry : "+ Country);

	}
}

class Series7 extends BMW{

	String modelNum;
	Series7(int Year,String Country,String model){
		super(Year,Country);
		modelNum  = model;
		System.out.println("Luxurious Driving");
	}

	void dispSeries(){
		dispBMW();
		System.out.println("modelNum L : "+modelNum);
	}

}

class Client{

	public static void main(String[] args){


		Series7 car = new Series7(1909,"Germany","740i");
		car.dispSeries();

	}
}
