


//Method loacal inner class

class Outer{

	void dispOuter(){		//Outer this
		System.out.println("Outer-disp");
		class Inner {
			void dispInner(){
				System.out.println("Inner2-disp");
			}

		}
		Inner obj = new Inner();
		obj.dispInner();
	}

	public static void main(String[] args){

		Outer outObj = new Outer();
		outObj.dispOuter();

	}

}

