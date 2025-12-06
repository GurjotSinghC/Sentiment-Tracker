
// PLEASE USE WINDOWS COMPUTER TO RUN THIS PROJECT

#include <iostream>
#include<string>
#include <filesystem>
#include <cstdlib> // Required for system()
using namespace std;


class imageObject{
public:
	string Category;
	int likecount=100;
	string path;

};

int main() {



		string imagePath[10] = {"DNA_orbit_animated.gif","dog.JPEG","catphoto.jpg","car.jpg","sky.jpg","oracle.jpg","football.jpg"};
		 	   cout << "Attempting to open image: " << imagePath << endl;
		imageObject server[10];
		// intializing our object class members
		for(int i = 0 ; i < 10 ; i++){
			server[i].path = imagePath[i];
		}



        string command = "start " + string(server[0].path);
        system(command.c_str());




    char input;
    int currentImageNumber = 0;
    while(input != 'Q' and input != 'q'){
        cout << filesystem::path() << endl;
        cout << endl;
        cout << "R or r You will be presented with images rank them from 1-10" << endl;
        cout << "S or s Sort your ranked images and print them (backend uses Bubble Sort" << endl;
        cout << "N or n to view next image" << endl;
        cout << "Q or q to quit";
    	cin.get(input);

		switch(input){
		case 'q':
		case 'Q':
			cout << "Program Ending Have a Nice Day" << endl;
			break;
		case 'n':
		case 'N':
			currentImageNumber++;
	        command = "start " + string(server[currentImageNumber].path);
	        system(command.c_str());
			break;
		case 'R':
		case 'r':
			cout << endl;
			cout << "Enter a rank from 1 to 10 on this image" << endl;
			int value;
			cin >> value;
			server[currentImageNumber].likecount = value;
			break;

		case 's':
		case 'S':
			int n = 10;
			bool swapped;

			for(int i = 0 ; i < n-1 ; i++){
				swapped = false;
				for(int j = 0 ; j <n-i-1; j++){
//					swap(server[j],server[j+1]);
					if(server[j].likecount> server[j+1].likecount){
					imageObject temp = server[j];
					server[j] = server[j+1];
					server[j+1] = temp;
					swapped = true;
					}
				}
				if(!swapped)
					break;
			}

			for(int i = 0 ; i < 9  ; i++){
				cout << "rank " << i << " " << server[i].path << endl;
			}
			break;

		}
    }
    return 0;
}




