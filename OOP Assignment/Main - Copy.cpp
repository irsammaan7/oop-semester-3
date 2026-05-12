#include <iostream>
#include <ctime>
#include <cmath>

using namespace std;

bool**** init(int dimension);
void print_reward_locations(bool**** ptr, int dimension);
void play_game(bool**** ptr, int dimension);

int main()
{
    int dim, input=0;
    bool ****ptr;
    for(; input != 3;)                                      //To take repeat taking input from user.
    {
        cout<<"Enter 1 to initialize the array."<<endl;
        cout<<"Enter 2 to display reward points."<<endl;
        cout<<"Enter 3 to play."<<endl;
        cout<<"Your choice: ";
        cin>>input;
        if(input == 1)                                         //Calling Functions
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
    

    for(int i=0; i<3; i++)                          //Deleting pointers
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
    int cond = ((3*dimension*dimension*dimension)*(0.4));           //Calculating 40%
    for(int i=0; i<3; i++)  
    {
        *(ptr+i) = new bool**[dimension];
        for(int j=0; j<dimension; j++)
        {
            *(*(ptr+i)+j) = new bool*[dimension];
            for(int k=0; k<dimension; k++)
            {
                *(*(*(ptr+i)+j)+k) = new bool[dimension];           //Declaring Array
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
                    *(*(*(*(ptr+i)+j)+k)+l) = 0;                    //Initializing array
                }
            }
        }
    }

    cout<<endl;

    int a,b,c,d;

    for(int i=0; i<cond; i++)                                       //Randomly filling Array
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
                        cout<<"Reward_"<<a<<": "<<l<<","<<k<<","<<j<<", "<<time[i]<<endl;       //Printing the reward locations
                        a++;
                    }
                }
            }
        }
    }
}

void play_game(bool**** ptr, int dimension)
{
    float score = 0;
    int moves=0, x=0, y=0, z=0, time=0, a=1;
    string time1[3] = {"Past", "Present", "Future"};
    cout<<"Enter the number of moves: ";
    cin>>moves;
    if(moves<=0)
    {
        cout<<"You Entered an invalid choice!"<<endl<<endl;
        return;
    }
    for(int i=1; i<=moves; i++)
    {
        cout<<"Move "<<i<<":"<<endl;
        for(;;)
        {
            cout<<"Enter the X Coordinates: ";
            cin>>x;
            if(x<dimension && x>=0)
                break;
        }
        for(;;)
        {
            cout<<"Enter the Y Coordinates: ";
            cin>>y;
            if(y<dimension && y>=0)
                break;
        }
        for(;;)
        {
            cout<<"Enter the Z Coordinates: ";
            cin>>z;
            if(z<dimension && z>=0)
                break;
        }
        for(;;)
        {
            cout<<"Enter the time:-"<<endl;
            cout<<"Enter 0 for past"<<endl<<"Enter 1 for present"<<endl<<"Enter 2 for future"<<endl;
            cout<<"Your choice: ";
            cin>>time;
            if(time<3 && time>=0)
                break;
        }
        if(*(*(*(*(ptr+time)+z)+y)+x) == 1)                     //Checking input and calculating score
        {
            cout<<endl<<"Correct answer!!"<<endl;
            score++;
            *(*(*(*(ptr+time)+z)+y)+x) = 0;
        }
        else if(*(*(*(*(ptr+((time+1)%3))+z)+y)+x) == 1)
        {
            cout<<endl<<"Correct answer!!"<<endl;
            score += 0.5;
        }
        else if(*(*(*(*(ptr+((time+2)%3))+z)+y)+x) == 1)
        {
            cout<<endl<<"Correct answer!!"<<endl;
            score += 0.5;
        }
        else if(*(*(*(*(ptr+time)+z)+y)+x) == 0)                        //Calculating distance from rewards
        {
            cout<<endl<<"Distance from remaining rewards"<<endl;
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
                                cout<<"Reward_"<<a<<": "<<sqrt(((x-l)*(x-l))+((y-k)*(y-k))+((z-j)*(z-j))+((time-i)*(time-i)))<<endl;
                                a++;
                            }
                        }
                    }
                }
            }
        }
        cout<<endl<<"Score: "<<score<<endl<<endl;
    }
}