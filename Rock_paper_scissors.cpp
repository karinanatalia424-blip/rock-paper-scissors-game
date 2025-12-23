//=============================================================================
// Name: Natalia Vazquez
// E-mail: vazquezn@usc.edu
// Description: provide a 1-2 sentence description of your program
// My program is a rock paper scissors game where the user types
// their choice and plays with a code that generates random choice.
//
// ------------------------ Test case Inputs ----------------------------------
//  Test 1 input:
// <what input should we type in to test your program>
//                y
//                1
//                paper
//                n
//  
//  Test 1 output:
//   <what output should we expect for that input>
// The output is random but this could be one of the outputs
//              Do you want to play y/n


//              How many rounds?


//              Round 1, rock, paper, or scissors?


//              tie
//              Round 1 you chose paper
//              Secret Hand was: paper
//              play again y/n


//              or


//              you won
//              play again y/n
//              
//              or
//
//              you lost
//              Round 1 you chose paper
//.             Secret Hand was: scissors
//              play again y/n
//
//  Test 2 input:
//   <what input should we type in to test your program>
//               Y
//               2
//               rock
//               paper
//  Test 2 output:
//   <what output should we expect for that input>
// The output is random but this could be one of the outputs


//               Do you want to play y/n


//              How many rounds?


//              Round 1, rock, paper, or scissors?
//              
//              tie


//              Round 2, rock, paper, or scissors?


//              you lost
//              Round 1 you chose rock
//              Secret Hand was: rock
//              Round 2 you chose paper
//              Secret Hand was: scissors
//              play again y/n
//
//              or


//              tie
//              Round 2, rock, paper, or scissors?


//              tie
//              Round 1 you chose rock
//              Secret Hand was: rock
//              Round 2 you chose paper
//              Secret Hand was: paper
//              play again y/n
//  ...
//
//=============================================================================


// ------------ Add #includes and other statements here ----------
#include <iostream>
using namespace std;
#include <string>


// ------------ Add your main() function below ----------
int main() {
 int rounds = 0;
 char choice;
 srand(time(0));
 string hand;


 string secrethandstr;


 cout << "Do you want to play y/n" << endl;
 cin >> choice;
  while (choice == 'y' || choice == 'Y') {


   cout << "How many rounds?" << endl;
    cin >> rounds;
    string handsarr[rounds];
    string secrethandarr[rounds];
    bool hasWon = false;


    for(int i = 0; i < rounds; i++) {


     cout << "Round " << i+1 << ", rock, paper, or scissors?" << endl;
     cin >> hand;
    
      
    
   int secrethand = rand()%3;


   if(secrethand == 0){
     secrethandstr="rock";
   } else if(secrethand == 1){
     secrethandstr = "scissors";
   } else {
     secrethandstr= "paper";
   }
 
       handsarr[i]= hand;
       secrethandarr[i]=secrethandstr;


     if (hand == secrethandstr) {
       cout << "tie"<< endl;
     }else if(hand == "rock" && secrethandstr == "paper"){
       cout << "you lost" << endl;
     }else if(hand == "paper" && secrethandstr == "rock") {
       cout << "you won" << endl;
       hasWon = true;
       break;
     } else if(hand == "scissors" && secrethandstr == "paper"){
       cout << "you won" << endl;
       hasWon = true;
       break;
     }else if(hand == "paper" && secrethandstr == "scissors") {
       cout << "you lost" << endl;
     }else if(hand == "rock" && secrethandstr == "scissors") {
       cout << "you won" << endl;
       hasWon = true;
       break;
     } else if(hand == "scissors" && secrethandstr == "rock" ){
       cout << "you lost" << endl;
     }
  
  }
 
   for (int h = 0; h < rounds; h++){
     if (hasWon){
     break;
   }
   cout << "Round " << h+1 << " you chose " << handsarr[h]<< endl;
   cout << "Secret Hand was: " << secrethandarr[h] << endl;
  }
 cout << "play again y/n" << endl;
 cin >> choice;
 }




 return 0;
}
