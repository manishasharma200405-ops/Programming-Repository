

#include <iostream>
#include <cmath>

using namespace std;
//Atplayer
int main(){
int r=0,c=0;
for(int i=0;i<5;i++){
    for(int j=0;j<5;j++){
        int y;cin>>y;
        if(y==1){
            r=i;c=j;
        }

    }

}
cout<<abs(r-2)+abs(c-2)<<"\n";
    
    
}