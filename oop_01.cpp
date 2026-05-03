#include <iostream>
using namespace std;

class mobApplication{
    public:
        string name;
        string version;
        string developer;
};

class SocialMedia : public mobApplication{
    public:
        int userCount;
        
        SocialMedia(string n,string v,string dev,int u){
            this->name = n;
            this->version =v;
            this->developer = dev;
            this->userCount =  u;
        }
};

class Game : public mobApplication{
    public:
        string Plateform;
        
        Game(string n,string v,string dev,string Plateform){
            this->name = n;
            this->version =v;
            this->developer = dev;
            this->Plateform = Plateform;
        }
};

class Productivity : public mobApplication{
    public:
        string category;
        
     Productivity(string n,string v,string dev,string category){
        this->name = n;
        this->version =v;
        this->developer = dev;
        this->category = category;
    }
};

int main() {
    

    return 0;
}
