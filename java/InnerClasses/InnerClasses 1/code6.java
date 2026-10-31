

class Outer {

	class Inner1{
		void dispInner1() {
			System.out.println("In Inner1 Method");
		}

		class Inner2{

			void dispInner2(){
				System.out.println("In Inner2 Method");
			}

		}
	}

	class Inner3{
			void dispInner3(){
				System.out.println("In Inner3 Method");
			}
	}
}

class Client {

	public static void main(String[] args){

		Outer outobj1 = new Outer();
		Outer.Inner1 obj1 = outobj1.new Inner1();
		obj1.dispInner1();
		Outer.Inner1.Inner2 obj2 = obj1.new Inner2();
		obj2.dispInner2();

		//new Outer(). new Inner1(). new Inner2().dispInner2();
		Outer.Inner1.Inner2 obj4 = new Outer(). new Inner1(). new Inner2();
		obj4.dispInner2();

		Outer.Inner3 obj3 = outobj1.new Inner3();
		obj3.dispInner3();


	}


}
