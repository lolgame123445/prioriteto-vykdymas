//
// Created by kulka on 12/19/2026.
//

#include "proceso_vykdymai.h"
#include <iostream>
#include <string>
#include <string>
using namespace std;
const int key = 123456789;
struct program
{
    string vardas;
    int vyktruk;
    int veluoja;
    int idkey;

};
int main()
{
    program zaidimai[4]
    {
        {"warframe",5,3,123456789},
        {"League of legends",2,2,1234569},
        {"The Witcher 3 Remake",7,3,123456789},
        {"Counter strike Global Offensive", 3,0,123456789},
    };



    return 0;
}

void proceso_vykdymai(program zaidimai[])
{
    int laikas=0;
    int eile[3];
    int j=0;
    for(int i=0;i<4;i++)
    {
        if (zaidimai[i].idkey==key)
        {

        }

    }

}

