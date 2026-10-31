

//Method loacal inner class

class Outer{

	void disp1(){
		System.out.println("Outer-disp1");
		class Inner{
			void disp(){
				System.out.println("Inner2-disp");
			}
		}
	}

	void disp2(){
		System.out.println("Outer-disp2");
		class Inner{
			void disp(){
				System.out.println("Inner2-disp");
			}
		}
	}


}

