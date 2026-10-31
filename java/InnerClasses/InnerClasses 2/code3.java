
//Method loacal inner class

class Outer{
	
	int x = 10;
	void dispOuter(){		//Outer this
					//
		int x = 20;
		System.out.println("Outer-disp");
		class Inner {
			int x = 30;
			void dispInner(){
				System.out.println(x);
				System.out.println(Outer.this.x);
				System.out.println(x);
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

