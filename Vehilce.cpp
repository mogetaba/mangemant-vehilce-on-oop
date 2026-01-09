#include <iostream>
using namespace std ;

class clsVehilce
{
	private :

		string _brand ;
		string _model ;
		string _year ;

	public :

		clsVehilce( string brand , string model , string year )
		{
			_brand = brand ;
			_model = model ;
			_year = year ;
		}

		string GetBrand()
		{
			return _brand ;
		}

		string GetModel()
		{
			return _model ;
		}

		string GetYear()
		{
			return _year ;
		}

		void displayInfo()
		{
			cout << "\n==============[ Info Vehilce ]==============\n" ;

			cout << "Brand : " << _brand << endl ;
			cout << "Model : " << _model << endl ;
			cout << "Year  : " << _year << endl ;

			cout << "=================[ end ]==================\n" ;
		}
};

class clsCar : public clsVehilce
 {
 	private :

 		short _NumberDoors ;

 	public :

 		clsCar( string brand , string model , string year , short NumberDoors ) : clsVehilce( brand , model , year ) 
 		{
 			_NumberDoors = NumberDoors ;
 		}

 		short GetNumberDoors()
 		{
 			return _NumberDoors ;
 		}

 		void displayInfoCar()
 		{
 			displayInfo() ;
 			cout << "Number Doors : " << GetNumberDoors() << endl ;
 		}
 };


class clsMotorcycle : public clsVehilce 
 
 {
 	private :

 		bool _hassidecar ;

 	public :

 		clsMotorcycle( string brand , string model , string year , bool sidecar ) : clsVehilce(brand , model , year) 
 		{
 			_hassidecar = sidecar ;
 		}

 		void displayMotorCycleInfo()
 		{
 			displayInfo() ;

 			cout << ( _hassidecar ? "Yes" : "No" ) << endl ;
 		}

 		bool GetSideCar()
 		{
 			return _hassidecar ;
 		}
 };

int main(int argc, char const *argv[])
{	
	clsVehilce Vehilce1("Car" , "BYD" , "2025") ;
	Vehilce1.displayInfo() ;

	clsVehilce Vehilce2("Flat" , "B140" , "2022") ;
	Vehilce2.displayInfo() ;

	clsCar Car1("Range" , "Rover" , "2021" , 4) ;
	Car1.displayInfoCar() ;


	clsMotorcycle Motorcycle1("dieone" , "nafkh" , "2017" , false) ;
	Motorcycle1.displayMotorCycleInfo(); 
	
	return 0;
}