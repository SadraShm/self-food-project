//POROJHE TAGHZIE
//SADRA SHAHMORADI
#include<iostream>
#include<string>
#include<iomanip>
#include<cstdlib>
#include<fstream>
using namespace std;
struct User {
    string username;
    string password;
    double balance;
};
struct Reservation{
    string username;
    string foodName;	
};
const int Max_Res= 1000;
Reservation Reservations[Max_Res];
int ResCount=0;
struct Food{
	string name;
	double price;
};
const int Max_Food=100;
Food Foods[Max_Food];
int FoodCount=0;
const int Max_User=1000;
User Users[Max_User];
int Usercount=0;
void AdminRefundReservation();
void ManageBalance(string );
void SaveReservations();
void LoadReservations();
void SaveFoods();
void LoadFoods();
void SaveUsers();
void LoadUsers();
void ReserveFood(string );
void CancelReservation(string );
void ViewMyReservations(string );
void LoadReservations(string ); 
void DeleteFood();
void EditFood();
void ViewReserv();
void ListFood();
void AddFoods();
void Adduser();
void Deluser();
void Listuser();
void Edituser();
void Admin();
void Karbar(string );
void Khoroj();
void Vorod();
int main(){
	int x;
	LoadReservations();
	LoadFoods();
	LoadUsers();
	cout<<setw(65)<<"WELCOME"<<endl;
	while(true){
	system("cls");
	cout<<"Vorod Admin [1]"<<"\n\nVorod Karbar [2]"<<"\n\nKhoroj!! [0]"<<endl;		
	cin>>x;
    switch(x){
    	case 1:
    		cin.ignore();
    		Vorod();
    		break;
    	case 2:
    		cin.ignore();
		    Vorod();
			break;
		case 0:
		    cout<<"\nRoze khobi dashte bashid";
			return 0;	
		default:
			cout<<"\nMeghdar na motabari ra vared kardid!!";
			return 0;	
	}
}
	return 0;
}
void Admin(){
	while(true){
	system("cls");
	int n;
	cout<<"Afzodan Daneshjo [1]"<<"\n\nHazfe Daneshjo [2]"<<"\n\nVirayesh Etelat Daneshjo [3]"<<"\n\nAfzodan Ghaza [4]"<<"\n\nHazfe Ghaza [5]"<<"\n\nVirayesh Ghaza [6]"<<"\n\nList Rezerv Haye Roz [7]"<<"\n\nList Daneshjo [8]"<<"\n\nBarsi rezerv karbar [9]"<<"\n\nModiriyat mojodi karbar [10]"<<"\n\nKhoroj [0]"<<endl;
	cin>>n;
    switch(n){
    	case 1:
    		Adduser();
    		break;
    	case 2:
    		Deluser();
    		break;
    	case 3:
		    Edituser();
			break;
		case 4:
		    AddFoods();
		    break;
		case 5:
		    DeleteFood();
		    break;
		case 6:
		    EditFood();
			break;  
		case 7:
		    ListFood();   
			break; 
		case 8:
		    Listuser();
			break;
		case 9:
			ViewReserv();
			break;
		case 10:
			AdminRefundReservation();
			break;
		case 0:
			return;
		default:
		    cout<<"\nGozine na motabar ra vared kardid!!";	
			cin.ignore();
            cin.get();				
	}
}
	return ;
}
void Karbar(string currentUser){
	while(true){
	system("cls");
	int n;
	cout<<"Panel Ghaza [1]"<<"\n\nModiriat mojodi [2]"<<"\n\nTarikhche sefareshat [3]"<<"\n\nLaghv reserv [4]"<<"\n\nKhoroj [0]"<<endl;
	cin>>n;
    switch(n){
    	case 1:
    	    ReserveFood(currentUser);
    		break;
    	case 2:
			ManageBalance(currentUser);
			break;
    	case 3:
		    ViewMyReservations(currentUser);
			break;
		case 4:
		    CancelReservation(currentUser);
			break;		
    	case 0:
		    return ;
		default:
			cout<<"\nMeghdar na motabari ra vared kardid!!";
			cin.ignore();
            cin.get();	
		}
    } return ;
}
void Vorod() {
    system("cls");
    string username, password;

    cout << "Name karbari khod ra vared konid: ";
    cin >> username;
    cout << "\nRamze vorod ra vared konid: ";
    cin >> password;

    if (username == "admin" && password == "1234") {
        cout << "\nBe panel admin khosh amadid";
        Admin();
        return;
    }
    for (int i = 0; i < Usercount; i++) {
        if (Users[i].username == username && Users[i].password == password) {
            cout << "\nBe panel karbari khosh amadid";
            Karbar(username); 
            return;
        }
    }

    cout << "\nName karbari ya ramze abor eshtebah ast!!";
    cin.ignore();
	cin.get();
}
void Adduser(){
	system("cls");
	if(Usercount>=Max_User){
		cout<<"\nZarfiayat karbaran por ast . Emkan ezafe kardan karbar jadid nist!!";
		cin.ignore();
    	cin.get();
		return ;
	}
	string Newuser; string Newpassword;
	cout<<"Name karbari jadid ra vared konid: ";
	cin>>Newuser;
	cin.ignore();
	for(int i=0;i<Usercount;i++){
		if(Users[i].username==Newuser){
			cout<<"\nIn name karbari ghablan sabt shode ast!!";
			cin.ignore();
    	    cin.get();
			return ;
		}
	}
	cout<<"Ramze obor jadid ra vared konid :";
	cin>>Newpassword;
	Users[Usercount].username=Newuser;
	Users[Usercount].password=Newpassword;
	Usercount++;
	cout<<"\nKarbar jadid sabt shod";
	SaveUsers();
	cin.ignore();
    cin.get();
	return ;
}
void Deluser(){
	system("cls");
	if(Usercount==0){
		cout<<"\nHich Karbari baraye hazf vojod nadarad!!";
		cin.ignore();
    	cin.get();
		return ;
	}
    string Targetuser;
    cout<<"Name karbari Mored nazar baraye hazf ra entekhab konid:";
    cin>>Targetuser;
    int index=-1;
    for(int i=0;i<Usercount;i++){
    	if(Users[i].username==Targetuser){
    		index=i;
    		break;
		}
	}
    if(index==-1){
    	cout<<"\nIn karbar yaft nashod !!";
    	cin.ignore();
    	cin.get();
    	return ;	
	}
	Users[index]=Users[Usercount-1];
	Usercount--;
    cout<<"\nKarbar"<<Targetuser<<" Ba mofaghiat hazf shod"<<endl;
    SaveUsers();
    cin.ignore();
    cin.get();
return ;
}
void Listuser(){
	system("cls");
	if(Usercount==0){
		cout<<"\nList afrad khali ast!!";
		cin.ignore();
        cin.get();
		return ;
	}
	for(int i;i<Usercount;i++){
		cout<<" _ "<<Users[i].username<<"\n";
	}
	cin.ignore();
    cin.get();
	return ;
}
void Edituser(){
	system("cls");
	if(Usercount==0){
		cout<<"\nkarbari vojod nadarad!!";
		cin.ignore();
    	cin.get();
		return ;
	}
	string Targetuser;
	cout<<"\nName karbare morode nazar ra vared konid: ";
	cin>>Targetuser;
	int index=-1;
	for(int i=0;i<Usercount;i++){
		if(Users[i].username==Targetuser){
			index=i;
			break;
		}
	}
	if(index==-1){
		cout<<"\nChenin karbari vojod nadarad!!";
		cin.ignore();
    	cin.get();
		return ;
	}
	cout<<"\nName karbar yaft shode:"<<Users[index].username<<"\n";
	cout<<"Taghire ramze obore [1]"<<"Taghire name karbari [2]"<<"Khoroj [0]";
	int choice;
	cin>>choice;
	if(choice==1){
		string Newpass;
		cout<<"\nRamze jadid ra vared konid : ";
		cin>>Newpass;
		Users[index].password=Newpass;
		cout<<"\nRamze obor jadid ba mofaghiyat sabt shod";
	}
	else if(choice==2){
		string Newusername;
		cout<<"\nName jadid ra vared konid : ";
		cin>>Newusername;
		bool exists=false;
		for(int i=0;i<Usercount;i++){
			if(Users[i].username==Newusername){
				exists=true;
				break;
			}
		}
		if(exists){
			cout<<"\nIn name karbari ghablan vojod darad";
		}
		else{
			Users[index].username=Newusername;
			cout<<"\nName karbari ba movafaghiyat taghir peyda kard";
		}
	}
	if(choice==0){
		cout<<"\nVirayesh laghv shod!!";
		SaveUsers();
		cin.ignore();
    	cin.get();
		return ;
	}	
	SaveUsers();
	cin.ignore();
	cin.get();
	return ;
}
void SaveUsers() {
    ofstream file("users.txt");
    for (int i = 0; i < Usercount; i++) {
        file << Users[i].username << " " << Users[i].password << " " << Users[i].balance << "\n";
    }
    file.close();
}
void LoadUsers() {
    ifstream file("users.txt");
    if (!file.is_open()) {
        cout << "\nFayl users.txt vojud nadarad.\n";
        return;
    }

    Usercount = 0;
    string username, password;
    double balance;

    while (file >> username >> password >> balance && Usercount < Max_User) {
        if (!username.empty() && username.back() == '\r') username.pop_back();
        if (!password.empty() && password.back() == '\r') password.pop_back();

        Users[Usercount].username = username;
        Users[Usercount].password = password;
        Users[Usercount].balance = balance;
        Usercount++;
    }
    file.close();
    cout << "\n" << Usercount << " karbar barresi shodand.\n";
}
void AddFoods(){
	system("cls");
	if (FoodCount >= Max_Food){
        cout << "\nZarfiyate ghaza por ast! Emkan ezafe kardan vojod nadarad.";
        cin.ignore();
		cin.get();
        return;
    }
    string Food;
    double Price;
    cout<<"Name ghazaye jadid ra vared konid : ";
    cin.ignore();
    getline(cin,Food);
    bool exist=false;
    for(int i=0;i<FoodCount;i++){
    	if(Foods[i].name==Food){
    		exist=true;
    		break;
		}
	}
   if (exist){
        cout << "\nIn ghaza ghablan sabt shode ast!";
        cin.ignore();
		cin.get();
        return;
    }
	cout << "\nGheymat ghaza ra vared konid (Toman): ";
    cin>>Price;
    cin.ignore();
    
    Foods[FoodCount].name = Food;
    Foods[FoodCount].price = Price;
    FoodCount++;
    
    cout << "\nGhaza ba movafaghiyat ezafe shod!";
    SaveFoods();
    cin.ignore();
	cin.get();
    return;
}
void SaveFoods(){
    ofstream file("foods.txt");
    if (!file.is_open()) {
        cout << "\nNemishe fayl ghaza ra zakhire kard!";
        return;
    }
    for (int i = 0; i < FoodCount; i++){
        file << Foods[i].name << " " << Foods[i].price << "\n";
    }

    file.close();
    cout << "\nEtelat ghaza ba movafaghiyat zakhire shod.";
}
void LoadFoods(){
    ifstream file("foods.txt");
    if (!file.is_open()) {
        cout << "\nFayl foods.txt vojud nadarad — ghaza az halat jadid shoroo mishavad.";
        return;
    }
    FoodCount = 0;
    string Food;
    double Price;
    while (file >> Food >> Price && FoodCount < Max_Food) {
        Foods[FoodCount].name = Food;
        Foods[FoodCount].price = Price;
        FoodCount++;
    }
    file.close();
    cout << "\n" << FoodCount << " ghaza az fayl barresi shodand.";
}
void ListFood(){
    system("cls");
    if (FoodCount == 0){
        cout << "\nHich ghaza sabt nashode ast!";
        cin.ignore();
		cin.get();
        return;
    }

    cout << "\n--- List Ghazaha ---\n";
    
    for (int i = 0; i < FoodCount; i++) {
        string foodName = Foods[i].name;
        int count = 0;
        for (int j = 0; j < ResCount; j++) {
            if (Reservations[j].foodName == foodName) {
                count++;
            }
        }
        cout << i + 1 << ". " << foodName << " - " << Foods[i].price << " Toman";
        if (count > 0) {
            cout << " (" << count << " bar rezerv shode)";
        }
        cout << "\n";
    }
    cin.ignore();
	cin.get();
	return ;
}
void ViewReserv(){
	system("cls");
    if (ResCount == 0){
        cout << "\nHich rezervi sabt nashode ast!";
        cin.ignore();
		cin.get();
        return;
    }
    string targetUser;
    cout << "Name karbari ra vared konid: ";
    cin>>targetUser;
    cin.ignore();
 bool found = false;
    cout << "\nRezervhaye karbar [" << targetUser << "]:\n";
    cout << "----------------------------\n";
 for (int i = 0; i < ResCount; i++){
        if (Reservations[i].username == targetUser) {
            cout << "- " << Reservations[i].foodName << "\n";
            found = true;
        }
    }
    if (!found){
        cout << "Hich rezervi baraye in karbar yaft nashod!\n";
    }
    cin.ignore();
	cin.get();
	return ;
}
void SaveReservations(){
    ofstream file("reservations.txt");
    if (!file.is_open()) {
        cout << "\nNemishe fayl rezerv ra zakhire kard!";
        return;
    }
    for (int i = 0; i < ResCount; i++) {
        file << Reservations[i].username << " " << Reservations[i].foodName << "\n";
    }
    file.close();
    cout << "\nRezervha ba movafaghiyat zakhire shodand.";
}
void LoadReservations() {
    ifstream file("reservations.txt");
    if (!file.is_open()) {
        cout << "\nFayl rezerv vojud nadarad — rezerv az halat jadid shoroo mishavad.";
        return;
    }

    ResCount = 0;
    string line;

    while (getline(file, line)) {
        size_t pos = line.find(' ');
        if (pos == string::npos) continue;

        string username = line.substr(0, pos);
        string foodName = line.substr(pos + 1);

        if (!foodName.empty() && foodName.back() == '\r') {
            foodName.pop_back();
        }

        Reservations[ResCount].username = username;
        Reservations[ResCount].foodName = foodName;
        ResCount++;
    }

    file.close();
    cout << "\n" << ResCount << " rezerv az fayl barresi shod.";
}
void ReserveFood(string currentUser) {
    system("cls");
    if (FoodCount == 0) {
        cout << "\nHich ghaza sabt nashode ast!";
        cin.ignore(); cin.get();
        return;
    }
    if (ResCount >= Max_Res) {
        cout << "\nZarfiyat rezerv por ast!";
        cin.ignore(); cin.get();
        return;
    }


    double userBalance = 0;
    int userIndex = -1;
    for (int i = 0; i < Usercount; i++) {
        if (Users[i].username == currentUser) {
            userBalance = Users[i].balance;
            userIndex = i;
            break;
        }
    }

    cout << "\n--- List Ghazaha ---\n";
    for (int i = 0; i < FoodCount; i++) {
        cout << i + 1 << ". " << Foods[i].name << " - " << Foods[i].price << " Toman\n";
    }

    int choice;
    cout << "\nShomare ghaza ra baraye rezerv vared konid (0 baraye khoroj): ";
    cin >> choice;

    if (choice == 0) {
        return;
    }

    if (choice < 1 || choice > FoodCount) {
        cout << "\nShomare eshtebah!";
        cin.ignore(); cin.get();
        return;
    }

    Food selected = Foods[choice - 1];


    if (userBalance < selected.price) {
        cout << "\nMojoodi shoma kafi nist! (Gheymat: " << selected.price << " Toman)\n";
        cin.ignore(); cin.get();
        return;
    }


    Users[userIndex].balance -= selected.price;
    SaveUsers();


    Reservations[ResCount].username = currentUser;
    Reservations[ResCount].foodName = selected.name;
    ResCount++;
    SaveReservations();

    cout << "\nGhaza [" << selected.name << "] baraye [" << currentUser << "] rezerv shod!\n";
    cout << "Mojoodi baghimande: " << Users[userIndex].balance << " Toman\n";

    cin.ignore(); cin.get();
}
void ViewMyReservations(string currentUser){
    system("cls");
    bool found = false;
    cout << "\nRezervhaye shoma:\n";
    cout << "------------------\n";
    for (int i = 0; i < ResCount; i++){
        if (Reservations[i].username == currentUser) {
            cout << "- " << Reservations[i].foodName << "\n";
            found = true;
        }
    }
    if (!found) {
        cout << "Shoma hich ghaza rezerv nakardeid!";
    }
    cin.ignore();
	cin.get();
	return ;
}
void CancelReservation(string currentUser) {
    system("cls");
    
    int userResIndices[Max_Res];
    int userResCount = 0;

    for (int i = 0; i < ResCount; i++) {
        if (Reservations[i].username == currentUser) {
            userResIndices[userResCount] = i;
            userResCount++;
        }
    }

    if (userResCount == 0) {
        cout << "\nShoma hich rezerv faal nadarid!";
        cin.ignore(); cin.get();
        return;
    }

    cout << "\n--- Rezervhaye Shoma ---\n";
    for (int i = 0; i < userResCount; i++) {
        cout << i + 1 << ". " << Reservations[userResIndices[i]].foodName << "\n";
    }
    int choice;
    cout << "\nShomare rezerv baraye laghv ra vared konid (0 baraye khoroj): ";
    cin >> choice;

    if (choice == 0) {
        return;
    }

    if (choice < 1 || choice > userResCount) {
        cout << "\nShomare eshtebah!";
        cin.ignore(); cin.get();
        return;
    }

    int indexToCancel = userResIndices[choice - 1];
    string foodToCancel = Reservations[indexToCancel].foodName;

    double foodPrice = 0;
    bool foodFound = false;
    for (int i = 0; i < FoodCount; i++) {
        if (Foods[i].name == foodToCancel) {
            foodPrice = Foods[i].price;
            foodFound = true;
            break;
        }
    }

    if (!foodFound) {
        cout << "\nKhata: Ghaza yaft nashod! (Shayad hazf shode)\n";
    } else {
        for (int i = 0; i < Usercount; i++) {
            if (Users[i].username == currentUser) {
                Users[i].balance += foodPrice;
                cout << "\nMablagh " << foodPrice << " Toman be mojoodi shoma bargardan shod!\n";
                cout << "Mojoodi jadid: " << Users[i].balance << " Toman\n";
                break;
            }
        }

        SaveUsers();
    }
    Reservations[indexToCancel] = Reservations[ResCount - 1];
    ResCount--;
    SaveReservations();

    cin.ignore();
	cin.get();
}
void DeleteFood(){
    system("cls");
    if (FoodCount == 0) {
        cout << "\nHich ghaza sabt nashode ast!";
        cin.ignore();
		cin.get();
        return;
    }
    cout << "\n--- List Ghazaha ---\n";
    for (int i = 0; i < FoodCount; i++) {
        cout << i + 1 << ". " << Foods[i].name << " - " << Foods[i].price << " Toman\n";
    }
    int choice;
    cout << "\nShomare ghaza baraye hazf ra vared konid (0 baraye khoroj): ";
    cin >> choice;
    if (choice == 0) {
        return;
    }
    if (choice < 1 || choice > FoodCount) {
        cout << "\nShomare eshtebah!";
        cin.ignore();
		cin.get();
        return;
    }
    string foodToDelete = Foods[choice - 1].name;
    Foods[choice - 1] = Foods[FoodCount - 1];
    FoodCount--;
    cout << "\nGhaza [" << foodToDelete << "] ba movafaghiyat hazf shod!";
    SaveFoods();
    cin.ignore(); 
	cin.get();
}
void EditFood() {
    system("cls");
    if (FoodCount == 0){
        cout << "\nHich ghaza sabt nashode ast!";
        cin.ignore();
		cin.get();
        return;
    }
    cout << "\n--- List Ghazaha ---\n";
    for (int i = 0; i < FoodCount; i++) {
        cout << i + 1 << ". " << Foods[i].name << " - " << Foods[i].price << " Toman\n";
    }
    int choice;
    cout << "\nShomare ghaza baraye virayesh ra vared konid (0 baraye khoroj): ";
    cin >> choice;
    if (choice == 0) {
        return;
    }
    if (choice < 1 || choice > FoodCount) {
        cout << "\nShomare eshtebah!";
        cin.ignore();
		cin.get();
        return;
    }

    int index = choice - 1;

    cout << "\n1. Taghire name\n";
    cout << "2. Taghire gheymat\n";
    cout << "3. Taghire name va gheymat\n";
    cout << "Entekhab konid: ";
    int editChoice;
    cin >> editChoice;
    cin.ignore();
    
    if (editChoice == 1) {
        string newName;
        cout << "Name jadid ra vared konid: ";
        getline(cin,newName);
        cin.ignore();
        bool exists = false;
        for (int i = 0; i < FoodCount; i++) {
            if (Foods[i].name == newName) {
                exists = true;
                break;
            }
        }
        if (exists) {
            cout << "\nIn name ghablan vojod darad!";
        } else {
            Foods[index].name = newName;
            cout << "\nName ghaza taghir peyda kard!";
        }
    }
    else if (editChoice == 2) {
        double newPrice;
        cout << "Gheymat jadid ra vared konid: ";
        cin >> newPrice;
        Foods[index].price = newPrice;
        cout << "\nGheymat ghaza taghir peyda kard!";
    }
    else if (editChoice == 3) {
        string newName;
        double newPrice;

        cout << "Name jadid ra vared konid: ";
        getline(cin,newName);
        cin.ignore();
        bool exists = false;
        for (int i = 0; i < FoodCount; i++) {
            if (Foods[i].name == newName) {
                exists = true;
                break;
            }
        }
        if (exists) {
            cout << "\nIn name ghablan vojod darad!";
            cin.ignore();
			cin.get();
            return;
        }
        cout << "Gheymat jadid ra vared konid: ";
        cin >> newPrice;

        Foods[index].name = newName;
        Foods[index].price = newPrice;
        cout << "\nGhaza ba movafaghiyat virayesh shod!";
    }
    else {
        cout << "\nGozine na motabari!";
    }
    SaveFoods();
    cin.ignore();
	cin.get();
    return;
}
void ManageBalance(string currentUser) {
    system("cls");
    int index = -1;
    for (int i = 0; i < Usercount; i++) {
        if (Users[i].username == currentUser) {
            index = i;
            break;
        }
    }
    if (index == -1) {
        cout << "\nKhata: Karbar yaft nashod!";
        cin.ignore(); 
		cin.get();
        return;
    }
    int choice;
    cout << "\n--- Modiriat Mojoodi ---\n";
    cout << "1. Namayesh Mojoodi\n";
    cout << "2. Sharge Mojoodi\n";
    cout << "0. Khoroj\n";
    cout << "Entekhab konid: ";
    cin >> choice;

    if (choice == 1) {
        cout << "\nMojoodi shoma: " << Users[index].balance << " Toman\n";
        cin.ignore();
		cin.get();
    }
    else if (choice == 2) {
        double amount;
        cout << "\nMablagh ra vared konid (Toman): ";
        cin >> amount;
        if (amount > 0) {
            Users[index].balance += amount;
            cout << "\nMojoodi shoma ba movafaghiyat sharge shod!\n";
            cout << "Mojoodi jadid: " << Users[index].balance << " Toman\n";
            SaveUsers();
        } else {
            cout << "\nMablagh bayad mosbat bashad!\n";
        }
        cin.ignore();
		cin.get();
    }
    else if (choice == 0) {
        return;
    }
    else {
        cout << "\nGozine na motabari!";
        cin.ignore(); 
		cin.get();
    }
}
void AdminRefundReservation() {
    system("cls");
    if (ResCount == 0) {
        cout << "\nHich rezerv sabt nashode ast!";
        cin.ignore();
		cin.get();
        return;
    }
    cout << "\n--- List Kol Rezervha ---\n";
    for (int i = 0; i < ResCount; i++) {
        cout << i + 1 << ". Karbar: " << Reservations[i].username 
             << " | Ghaza: " << Reservations[i].foodName << "\n";
    }

    int choice;
    cout << "\nShomare rezerv baraye laghv va bargasht pool ra vared konid (0 baraye khoroj): ";
    cin >> choice;

    if (choice == 0) {
        return;
    }

    if (choice < 1 || choice > ResCount) {
        cout << "\nShomare eshtebah!";
        cin.ignore();
		cin.get();
        return;
    }

    int index = choice - 1;
    string username = Reservations[index].username;
    string foodName = Reservations[index].foodName;
    double foodPrice = 0;
    bool foodFound = false;
    for (int i = 0; i < FoodCount; i++) {
        if (Foods[i].name == foodName) {
            foodPrice = Foods[i].price;
            foodFound = true;
            break;
        }
    }

    bool userFound = false;
    if (foodFound) {
        for (int i = 0; i < Usercount; i++) {
            if (Users[i].username == username) {
                Users[i].balance += foodPrice;
                cout << "\nPole " << foodPrice << " Toman be hesab karbar [" << username << "] bargardan shod!";
                SaveUsers();
                userFound = true;
                break;
            }
        }
    }

    if (!foodFound) {
        cout << "\nKhata: Ghaza yaft nashod! (Shayad hazf shode)\n";
    }
    if (!userFound && foodFound) {
        cout << "\nKhata: Karbar [" << username << "] yaft nashod!\n";
    }

    Reservations[index] = Reservations[ResCount - 1];
    ResCount--;
    SaveReservations();

    cout << "\nRezerv ba movafaghiyat laghv va pool bargasht shod!";
    cin.ignore();
	cin.get();
}
