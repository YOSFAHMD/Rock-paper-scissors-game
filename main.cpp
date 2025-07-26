#include <iostream>
#include<ctime>
#include<cstdlib>
using namespace std;
int chose(int nm,int ro){
   if(nm==1){
        cout<<" I chose ( rock ) "<<endl;
    }
    else if(nm==2){
        cout<<" I chose ( paper ) "<<endl;
    }
    else if(nm==3){
        cout<<" I chose ( scissors ) "<<endl;
    }
        if(ro==1){
        cout<<" computer chose ( rock ) "<<endl;
    }
    else if(ro==2){
        cout<<" computer chose ( paper ) "<<endl;
    }
    else if(ro==3){
        cout<<" computer chose ( scissors ) "<<endl;
    }
}
int trw(int nm,int ro){
     if(nm==ro){
        cout<<"-----------"<<endl<<"  ( = )  "<<endl<<"-----------";
        system("color f1");
    }
    else if(nm==1&&ro==3){
        cout<<"-----------"<<endl<<"---I won---"<<endl<<"-----------"<<endl;
        system("color a1");
    }
    else if(nm==2&&ro==1){
        cout<<"-----------"<<endl<<"---I won---"<<endl<<"-----------"<<endl;
        system("color a1");
    }
    else if(nm==3&&ro==2){
        cout<<"-----------"<<endl<<"---I won---"<<endl<<"-----------"<<endl;
        system("color a1");
    }
}
int fls(int nm,int ro){
    if(nm==1&&ro==2){
        cout<<"------------"<<endl<<"---I lost---"<<endl<<"------------"<<endl;
        system("color c1");
    }
    else if(nm==2&&ro==3){
        cout<<"------------"<<endl<<"---I lost---"<<endl<<"------------"<<endl;
        system("color c1");
    }
    else if(nm==3&&ro==1){
        cout<<"------------"<<endl<<"---I lost---"<<endl<<"------------"<<endl;
        system("color c1");
    }
}
int main(){//rock,paper,scissors game
    bk:
    srand(time(0));
cout<<"rock[1] ,paper[2] ,scissors[3]"<<endl;
    int nm=0,b;
    int ro=0;
    cin>>nm;
    ro=rand()%3+1;
    ///////////////////////////////////////////
    chose(nm,ro);
    trw(nm,ro);
    fls(nm,ro);
    ///////////////////////////////////////////
    cout<<"to back start play enter (1) ";
    cin>>b;
    if(b==1){
        goto bk;
    }

}
