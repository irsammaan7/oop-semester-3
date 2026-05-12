#include<iostream>
#include<ctime>
#include <math.h>
using namespace std;
int **** init(int dimen,int** &rewards,int &perc);
void print_reward_location(int **reward_l,int perc);
void play_game(int**** ptr,int **rewards,int per);
void print_distance(int** rewards,int**** ptr,int perc,int x,int y,int z);
int main()
{
    int menu=0,dimen=0,****ptr=0,**reward_l=0,perc=0;
    
    
  
    do{
        cout<<"1-Initialize call"<<endl;
        cout<<"2-Print your matrix"<<endl;
        cout<<"3-Play Game"<<endl;
        cin>>menu;
        
        switch(menu)
        {
            case 1:
            {
               
                {
                    cout<<"Enter desired dimension :";
                    cin>>dimen;
                    ptr=init(dimen,reward_l,perc);
                 if(ptr==0)
                     cout<<"Initialize Matrix first"<<endl;
                    else
                        cout<<"Initialized successfully"<<endl;

                 
                }
               
            }
                break;
            case 2:
            {
                if(ptr==0)
                    cout<<"Initialize Matrix first"<<endl;
                else
                print_reward_location(reward_l,perc);
            
            }
                break;
            case 3:
            {
                play_game(ptr,reward_l,perc);
            }
                
                
        }
        
    }
    while(menu!=3);
    
    
    
    return 0;
}
    
int **** init(int dimen,int** &rewards,int &perc)
{
    
    int l,m,n,o;
    
    int ****ptr=new int***[3];
    for(int i=0; i<3; ++i)
    {
        *(ptr+i)=new int**[dimen];
        for(int j=0; j<dimen; ++j)
        {
            *(*(ptr+i)+j)=new int*[dimen];
            for(int k=0; k<dimen; ++k)
            {
                *(*(*(ptr+i)+j)+k)=new int[dimen];
            }
        }
    }
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<dimen;j++)
      {
            for(int k=0;k<dimen;k++)
            {
                for(int l=0;l<dimen;l++)
                {
                    *(*(*(*(ptr+i)+j)+k)+l)=0;
                }
            }
        }
    }
    
   
    perc = 0.4*3*(dimen*dimen*dimen);
    rewards = new int* [perc];
    for(int i=0;i<perc;i++)
    {
        *(rewards+i) = new int [4];
    }
    srand(time(0));
    for(int i=0;i<perc;i++)
    {
        
        
        l = rand() % 3;
        m = rand() % dimen;
        n = rand() % dimen;
        o = rand() % dimen;
        
        
             *(*(rewards+i)+3) = l;
             *(*(rewards+i)+1) = m;
             *(*(rewards+i)+2) = n;
             *(*(rewards+i)+0) = o;
        
        if(*(*(*(*(ptr+l)+m)+n)+o) != 1)
           {
               *(*(*(*(ptr+l)+m)+n)+o) = 1;
        }
        else
            i--;
        
       
        }
        
        
        
    return ptr;
}
void print_reward_location(int **reward_l,int perc)
{
    int y=1;
    for(int o=0;o<perc;o++)
    {
        cout<<"Reward_"<<o+1<<": ";
        for(int i=0;i<4;i++)
        {
            if(i==3)
            {
                if(*(*(reward_l+o)+i)==0)
                {
                    cout<<"Past";
                }
                else if(*(*(reward_l+o)+i)==1)
                {
                    cout<<"Present";
                }
                else
                {
                    cout<<"Future";
                }
            }
            else
            {
                
                cout<<*(*(reward_l+o)+i)<<",";
            }
        }
        y++;
        cout<<endl;
    }
    
}
void play_game(int**** ptr,int **rewards,int perc)
{
    int turn=0,x=0,y=0,z=0,time=0,reward=0,test=0;
    cout<<"Enter your number of moves :";
    cin>>turn;
    while(turn!=0)
    {
        
        
        do{
            cout<<"Enter x location :";
            cin>>x;
            cout<<"Enter y location :";
            cin>>y;
            cout<<"Enter z location :";
            cin>>z;
            cout<<"Enter your time\n0-Past\n1-Present\n2-Future"<<endl;
            cin>>time;
            
            if(*(*(*(*(ptr+time)+x)+y)+z)==1)
            {
                reward++;
            }
            else
            {
                for(int i=0;i<3;i++)
                {
                    if(i==turn)
                    {
                        continue;//to terminate loop
                    }
                    else if(*(*(*(*(ptr+time)+x)+y)+z)==1)
                        reward+=0.5;
                    else
                    {
                        test=5;
                    }
                    if(test==5)
                    {
                        print_distance(rewards,ptr,perc,x,y,z);
                    }
                    
                }
              
                
            }
            cout<<reward<<endl;
            turn--;
            
        }while(turn!=0);
    }
}

void print_distance(int** rewards,int**** ptr,int perc,int x,int y,int z)
{
    
    for(int i=0;i<perc;i++)
    {
        cout<<"Reward_"<<i+1;
        float pos1=0,pos2=0,pos3=0,pos_final=0;
        pos1=pow(*(*(rewards+i)+0)-x,2);
        pos2=pow(*(*(rewards+i)+0)-y,2);
        pos3=pow(*(*(rewards+i)+0)-z,2);
        pos_final=sqrt(pos1+pos2+pos3);
        cout<<" Distance is : "<<pos_final<<endl;
    }
}
