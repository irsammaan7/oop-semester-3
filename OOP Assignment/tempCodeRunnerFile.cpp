#include <iostream>
#include <ctime>

using namespace std;

bool**** init(int dimension);
void print_reward_locations(bool**** ptr, int dimension);
void play_game(bool**** ptr, int dimension);

int main()
{
    int dim, input=0;
    bool ****ptr;
    for(; input != 4;)
    {
        cout<<"Enter 1 to initialize the array."<<endl;
        cout<<"Enter 2 to display reward points."<<endl;
        cout<<"Enter 3 to play."<<endl;
        cout<<"Enter 4 to exit."<<endl;
        cout<<"Your choice: ";
        cin>>input;
        if(input == 1)
        {
            cout<<"Enter the dimension: ";
            cin>>dim;
            ptr = init(dim);
            cout<<"The matrix has been initialized successfully!"<<endl<<endl;
        }
        if(input == 2)
        {
            print_reward_locations(ptr, dim);
            cout<<endl<<endl;
        }
        if(input == 3)
        {
            play_game(ptr, dim);
        }
    }
    

    for(int i=0; i<3; i++)
    {
        for(int j=0; j<dim; j++)
        {
            for(int k=0; k<dim; k++)
            {
                for(int l=0; l<dim; l++)
                {
                    delete(ptr+i+j+k+l);
                }
                delete(ptr+i+j+k);
            }
            delete(ptr+i+j);
        }
        delete(ptr+i);
    }
    return 0;
};

bool**** init(int dimension)
{
    srand(time(0));
    bool ****ptr = new bool***[3];
    int cond = ((3*dimension*dimension*dimension)*(0.4));
    cout<<cond<<endl;
    for(int i=0; i<3; i++)
    {
        *(ptr+i) = new bool**[dimension];
        for(int j=0; j<dimension; j++)
        {
            *(*(ptr+i)+j) = new bool*[dimension];
            for(int k=0; k<dimension; k++)
            {
                *(*(*(ptr+i)+j)+k) = new bool[dimension];
            }
        }
    }

    for(int i=0; i<3; i++)
    {
        for(int j=0; j<dimension; j++)
        {
            for(int k=0; k<dimension; k++)
            {
                for(int l=0; l<dimension; l++)
                {
                    *(*(*(*(ptr+i)+j)+k)+l) = 0;
                }
            }
        }
    }

    for(int i=0; i<3; i++)
    {
        for(int j=0; j<dimension; j++)
        {
            for(int k=0; k<dimension; k++)
            {
                for(int l=0; l<dimension; l++)
                {
                    cout<<*(*(*(*(ptr+i)+j)+k)+l);
                }
            }
        }
    }

    cout<<endl;

    int a,b,c,d;

    for(int i=0; i<cond; i++)
    {
        a=rand()%3;
        b=rand()%dimension;
        c=rand()%dimension;
        d=rand()%dimension;
        if(*(*(*(*(ptr+a)+b)+c)+d) == 1)
        {
            i--;
            continue;
        }
        *(*(*(*(ptr+a)+b)+c)+d) = 1;
    }

    for(int i=0; i<3; i++)
    {
        for(int j=0; j<dimension; j++)
        {
            for(int k=0; k<dimension; k++)
            {
                for(int l=0; l<dimension; l++)
                {
                    cout<<*(*(*(*(ptr+i)+j)+k)+l);
                }
            }
        }
    }

    cout<<endl;

    return ptr;
}

void print_reward_locations(bool**** ptr, int dimension)
{
    int a=1;
    string time[3] = {"Past", "Present", "Future"};
    for(int i=0; i<3; i++)
    {
        for(int j=0; j<dimension; j++)
        {
            for(int k=0; k<dimension; k++)
            {
                for(int l=0; l<dimension; l++)
                {
                    if(*(*(*(*(ptr+i)+j)+k)+l))
                    {
                        cout<<"Reward_"<<a<<": "<<l<<","<<k<<","<<j<<", "<<time[i]<<endl;
                        a++;
                    }
                }
            }
        }
    }
}

void play_game(bool**** ptr, int dimension)
{
    int moves=0, x=0, y=0, z=0, time;
    cout<<"Enter the number of moves: ";
    cin>>moves;
    /*if(moves<=0)
    {
        cout<<"You Entered an invalid choice!"<<endl;
        return;
    }*/
    for(;moves>0; moves--)
    {
        cout<<"Move "<<moves<<":"<<endl;
        for(;x>dimension && x<=0;)
        {
            cout<<"Enter the X Coordinates: ";
            cin>>x;
        }
        for(;y>dimension && y<=0;)
        {
            cout<<"Enter the Y Coordinates: ";
            cin>>y;
        }
        for(;z>dimension && z<=0;)
        {
            cout<<"Enter the Z Coordinates: ";
            cin>>z;
        }
        for(;time>3 && time<=0;)
        {
            cout<<"Enter the time:-"<<endl;
            cout<<"Enter 1 for past"<<endl<<"Enter 2 for present"<<endl<<"Enter 3 for future"<<endl;
            cout<<"Your choice: ";
            cin>>time;
        }
        if(*(*(*(*(ptr+time)+z)+y)+x) == 1)
            cout<<"Correct answer!!"<<endl;
    }
}