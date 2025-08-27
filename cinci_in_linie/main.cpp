#include <iostream>
#include <graphics.h>
#include <winbgim.h>
#include <cstring>
#include <fstream>
#include <windows.h>
#include <mmsystem.h>
#define FUNDAL BLACK
using namespace std;
ofstream f1("tabla.out");

int stanga, sus, width, height, latura, numar;
int x, y;
int click=false;
bool gata;
int TablaDeJoc[23][23];
int player=1;
int rezultat1,rezultat2;
void meniu();

void punerePiesa();

int iesire()
{
    return 0;
}

void resetareTabla()
{
    for(int i=0; i<23; i++)
        for(int j=0; j<23; j++)
            TablaDeJoc[i][j]=0;
}

void drawCastigatorX()
{
    delay(500);
    cleardevice();
    setcolor(WHITE);
    PlaySound(TEXT("win_sound.wav"),NULL,SND_ASYNC);
    settextstyle(COMPLEX_FONT, HORIZ_DIR, 6);
    setcolor(4);
    rectangle(1, 1, 999, 799);
    rectangle(2, 2, 998, 798);
    rectangle(3, 3, 997, 797);
    setcolor(WHITE);
    outtextxy(120, 150, "JUCATORUL 1 A CASTIGAT");
    settextstyle(COMPLEX_FONT, HORIZ_DIR, 5);
    readimagefile("imageX.jpg",340,300,660,500);
    outtextxy(310, 600, "INAPOI LA MENIU");
    rectangle(305, 587, 710, 650);
    click=false;
    int player=2;
    do
        if(ismouseclick(WM_LBUTTONDOWN) && !click)
        {
            clearmouseclick(WM_LBUTTONDOWN);
            x=mousex();
            y=mousey();
            if(x>305 && x<710 && y>587 && y<650)
            {
                setcolor(4);
                PlaySound(TEXT("click_sound.wav"),NULL,SND_ASYNC);
                outtextxy(310, 600, "INAPOI LA MENIU");
                rectangle(305, 587, 710, 650);
                setcolor(15);
                resetareTabla();
                delay(200);
                meniu();
            }
        }
    while(click!=true);
    click=false;
}

void drawEgal()
{
    delay(500);
    cleardevice();
    setcolor(WHITE);
    PlaySound(TEXT("win_sound.wav"),NULL,SND_ASYNC);
    settextstyle(COMPLEX_FONT, HORIZ_DIR, 5);
    setcolor(YELLOW);
    rectangle(1, 1, 999, 799);
    rectangle(2, 2, 998, 798);
    rectangle(3, 3, 997, 797);
    setcolor(4);
    rectangle(4, 4, 996, 796);
    rectangle(5, 5, 995, 795);
    rectangle(6, 6, 994, 794);
    setcolor(WHITE);
    outtextxy(85, 150, "JOCUL S-A TERMINAT LA EGALITATE");
    settextstyle(COMPLEX_FONT, HORIZ_DIR, 5);
    readimagefile("imageX.jpg",180,270,470,530);
    readimagefile("imageO.jpg",500,270,820,530);
    outtextxy(310, 600, "INAPOI LA MENIU");
    rectangle(305, 587, 710, 650);
    click=false;
    int player=1;
    do
        if(ismouseclick(WM_LBUTTONDOWN) && !click)
        {
            clearmouseclick(WM_LBUTTONDOWN);
            x=mousex();
            y=mousey();
            if(x>305 && x<710 && y>587 && y<650)
            {
                setcolor(YELLOW);
                PlaySound(TEXT("click_sound.wav"),NULL,SND_ASYNC);
                outtextxy(310, 600, "INAPOI LA MENIU");
                setcolor(RED);
                rectangle(305, 587, 710, 650);
                setcolor(15);
                resetareTabla();
                delay(200);
                meniu();
            }
        }
    while(click!=true);
    click=false;
}

void drawCastigatorO()
{
    delay(500);
    cleardevice();
    setcolor(WHITE);
    PlaySound(TEXT("win_sound.wav"),NULL,SND_ASYNC);
    settextstyle(COMPLEX_FONT, HORIZ_DIR, 6);
    setcolor(YELLOW);
    rectangle(1, 1, 999, 799);
    rectangle(2, 2, 998, 798);
    rectangle(3, 3, 997, 797);
    setcolor(WHITE);
    outtextxy(120, 150, "JUCATORUL 2 A CASTIGAT");
    settextstyle(COMPLEX_FONT, HORIZ_DIR, 5);
    readimagefile("imageO.jpg",340,270,660,530);
    outtextxy(310, 600, "INAPOI LA MENIU");
    rectangle(305, 587, 710, 650);
    click=false;
    int player=1;
    do
        if(ismouseclick(WM_LBUTTONDOWN) && !click)
        {
            clearmouseclick(WM_LBUTTONDOWN);
            x=mousex();
            y=mousey();
            if(x>305 && x<710 && y>587 && y<650)
            {
                setcolor(YELLOW);
                PlaySound(TEXT("click_sound.wav"),NULL,SND_ASYNC);
                outtextxy(310, 600, "INAPOI LA MENIU");
                rectangle(305, 587, 710, 650);
                setcolor(15);
                resetareTabla();
                delay(200);
                meniu();
            }
        }
    while(click!=true);
    click=false;
}

void Loading_Game()
{
    setcolor(WHITE);
    readimagefile("loadingCinciInLinie.jpg",230,320,770,400);
    rectangle(1000/2-220,435,1000/2+220,470);
//    settextstyle(COMPLEX_FONT, HORIZ_DIR, 8);
//    outtextxy(150, 250, "CINCI IN LINIE");
    settextstyle(COMPLEX_FONT, HORIZ_DIR, 3);
    outtextxy(430,500, "LOADING...");
    for(int i=0; i<=440; i++)
    {
        line(1000/2-220+i,435,1000/2-220+i,470);
        delay(1);
    }
    delay(1);

}

void drawInterfata()
{
    cleardevice();
    settextstyle(COMPLEX_FONT, HORIZ_DIR, 8);
    rectangle(1, 1, 999, 799);
    rectangle(2, 2, 998, 798);
    rectangle(3, 3, 997, 797);

    outtextxy(150, 150, "CINCI IN LINIE");
    settextstyle(COMPLEX_FONT, HORIZ_DIR, 5);

    rectangle(385, 290, 595, 348);
    outtextxy(425, 300, "START");

    rectangle(320, 440, 680, 505);
    outtextxy(345, 450, "INSTRUCTIUNI");

    rectangle(370, 593, 605, 649);
    outtextxy(405, 600, "IESIRE");

}
void drawTabla()
{
    cleardevice();

    int i,j;
    numar=15;
    width=720;
    height=720;

    latura=width/numar;
    sus=(getmaxy()-width)/2;
    stanga=(getmaxx()-height)/2;
    for(i=1; i<=numar; i++)
        for(j=1; j<=numar; j++)
            rectangle(stanga+latura*(i-1),sus+latura*(j-1),stanga+latura*i,sus+latura*j);
}

int isDraw(int TablaDeJoc[23][23])
{
    int i,j,nr;
    nr=0;
    for(i=4; i<19; i++)
        for(j=4; j<19; j++)
            if(TablaDeJoc[i][j])
                nr++;
    if(nr==225)
        return 1;
    return 0;
}

int isWin(int line, int col, int TablaDeJoc[23][23], int jucator)
{
    int i,j,a,b;
    int c=0;
    for(a=0; a<5; a++)
    {
        c=0;
        for(b=4; b>=0; b--)
            if(TablaDeJoc[line-b+a][col-b+a]==jucator)
                c++;
        if(c==5)
        {
            if(jucator==1)
                return 1;
            else
                return 2;
        }
    }

    for(a=0; a<5; a++)
    {
        c=0;
        for(b=4; b>=0; b--)
            if(TablaDeJoc[line+b-a][col-b+a]==player)
                c++;
        if(c==5)
        {
            if(player==1)
                return 1;
            else
                return 2;
        }
    }

    for(a=0; a<5; a++)
    {
        c=0;
        for(b=4; b>=0; b--)
            if(TablaDeJoc[line][col-b+a]==player)
                c++;
        if(c==5)
        {
            if(player==1)
                return 1;
            else
                return 2;
        }
    }

    for(a=0; a<5; a++)
    {
        c=0;
        for(b=4; b>=0; b--)
            if(TablaDeJoc[line-b+a][col]==player)
                c++;
        if(c==5)
        {
            if(player==1)
                return 1;
            else
                return 2;
        }
    }
    return 0;
}

void desenarePiesa(int linia, int coloana, int player)
{

    int x1, y1, x2, y2, xmijloc, ymijloc;
    // stergere
    setcolor(FUNDAL);
    setfillstyle(SOLID_FILL,FUNDAL);

    x1=stanga+latura*(coloana-1);
    y1=sus+latura*(linia-1);
    x2=x1+latura;
    y2=y1+latura;

    xmijloc=(x1+x2)/2;
    ymijloc=(y1+y2)/2;

    bar(xmijloc-20,ymijloc-20,xmijloc+20,ymijloc+20);

    if(player==1)
    {
        setcolor(12);
        PlaySound(TEXT("drawing_sound.wav"),NULL,SND_ASYNC);
        line(xmijloc-12,ymijloc-12,xmijloc+12,ymijloc+12);
        line(xmijloc-12,ymijloc+12,xmijloc+12,ymijloc-12);
    }
    else if(player==2)
    {
        setcolor(YELLOW);
        PlaySound(TEXT("drawing_sound.wav"),NULL,SND_ASYNC);
        circle(xmijloc,ymijloc,17);
    }
}


void punerePiesa()
{
    int linia,coloana,x,y;

    if(ismouseclick(WM_LBUTTONDOWN))
    {
        clearmouseclick(WM_LBUTTONDOWN);
        x=mousex();
        y=mousey();
        if (!(x>=stanga && x<=stanga+width && y>=sus && y<=sus+height))
            punerePiesa();
        else
        {
            linia=(y-sus)/latura+1;
            coloana=(x-stanga)/latura+1;
            if(TablaDeJoc[linia+3][coloana+3]!=0)
                punerePiesa();
            else
            {
                TablaDeJoc[linia+3][coloana+3]=player;
                desenarePiesa(linia,coloana,player);
                rezultat1=isWin(linia+3,coloana+3,TablaDeJoc,player);
                if(rezultat1==1)
                {
                    gata=true;
                    drawCastigatorX();
                }

                if(rezultat1==2)
                {
                    gata=true;
                    player=3-player;
                    drawCastigatorO();
                }
                rezultat2=isDraw(TablaDeJoc);
                if(rezultat2==1)
                {
                    gata=true;
                    drawEgal();
                }
                player=3-player;
            }
        }

    }
}



void drawInstructiuni()
{

    cleardevice();
    readimagefile("regulament.jpg",0,100,1000,500);
    rectangle(1, 1, 999, 799);
    rectangle(2, 2, 998, 798);
    rectangle(3, 3, 997, 797);
    outtextxy(400, 600, "INAPOI");
    rectangle(380, 587, 570, 650);
    click=false;
    do
        if(ismouseclick(WM_LBUTTONDOWN) && !click)
        {
            clearmouseclick(WM_LBUTTONDOWN);
            x=mousex();
            y=mousey();
            if(x>380 && x<570 && y>587 && y<650)
            {
                setcolor(4);
                PlaySound(TEXT("click_sound.wav"),NULL,SND_ASYNC);
                outtextxy(400, 600, "INAPOI");
                rectangle(380, 587, 570, 650);
                setcolor(15);
                delay(200);
                meniu();
            }
        }
    while(click!=true);
    click=false;
}

void meniu()
{
    int i,j;
    drawInterfata();
    PlaySound(TEXT("menu_sound.wav"),NULL,SND_ASYNC);
    click=false;
    do
        if(ismouseclick(WM_LBUTTONDOWN) && !click)
        {
            click=true;
            clearmouseclick(WM_LBUTTONDOWN);
            x=mousex();
            y=mousey();
            if(x>385 && x<595 && y>290 && y<348)
            {
                setcolor(4);
                PlaySound(TEXT("click_sound.wav"),NULL,SND_ASYNC);
                rectangle(385, 290, 595, 348);
                outtextxy(425, 300, "START");
                setcolor(15);
                delay(200);
                drawTabla();
                gata=false;
                do
                {
                    punerePiesa();
                }
                while (!gata);
                setcolor(WHITE);
                meniu();


            }
            else if(x>320 && x<680 && y>440 && y<505)
            {
                setcolor(4);
                PlaySound(TEXT("click_sound.wav"),NULL,SND_ASYNC);
                rectangle(320, 440, 680, 505);
                outtextxy(345, 450, "INSTRUCTIUNI");
                setcolor(15);
                delay(200);
                drawInstructiuni();
            }

            else if(x>370 && x<605 && y>593 && y<649)
            {
                setcolor(4);
                PlaySound(TEXT("click_sound.wav"),NULL,SND_ASYNC);
                rectangle(370, 593, 605, 649);
                outtextxy(405, 600, "IESIRE");
                setcolor(15);
                delay(200);
                cleardevice();
                closegraph();
                iesire();
            }
        }
    while (!click);
    click=false;


}


int main()
{

    initwindow (1000,800,"Cinci in linie");
    Loading_Game();
    meniu();
    return 0;
}
