#include <stdio.h>
#include <stdlib.h>
#include <string>
#include <vector>
#include <iostream>
#include <fstream>

using namespace std;


int main(){
    vector <int> num;
    int timesOccured[1000] = {};
    int bigThree[3];
    int smallThree[3];
    int tmp;
    int largest = 0;
    int min = 999;
    const int USED = 1000000;
    long long result;
    string inFileName = "input.txt";
    
    ifstream inFile (inFileName, ios::in);

    
    while (inFile >> tmp)
    {
        num.push_back(tmp);
        timesOccured[tmp] = (timesOccured[tmp] + 1);
    }
/*
    for (int i = 0; (i < (num.size())); i++)
        {
            cout << num[i] << "\n";
        } 
            */ 
    cout << "\n" << num.size() << endl;
    for (int i = 0; i < 3; i++)
    {
        largest = 0;
        min = 999;
        /*for (int x = 0; x < (sizeof(timesOccured) / 4); x++)
        {
            if (timesOccured[x] > largest)
            {
                largest = timesOccured[x];
                tmp = x;
            }
        }
        timesOccured[tmp] = 0;
        bigThree[i] = tmp;*/
        
        for (int x = 0; x < (sizeof(timesOccured) / 4); x++)
        {
            if (timesOccured[x] < min && timesOccured[x] > 0)
            {
                min = timesOccured[x];
                tmp = x;
            }
        }
        timesOccured[tmp] = USED;
        smallThree[i] = tmp;   
    }
    /*cout << bigThree[0] << "\n" << bigThree[1] << "\n" << bigThree[2] << "\n";
    result = bigThree[0] * bigThree[1] * bigThree[2];
    cout << result << endl;*/

    cout << endl << smallThree[0] << "\n" << smallThree[1] << "\n" << smallThree[2] << "\n";
    result = (long long)smallThree[0] * smallThree[1] * smallThree[2];
    cout << endl << result << endl;

}