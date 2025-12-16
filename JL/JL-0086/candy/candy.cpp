#include <iostream>
using namespace std;
int main(){
freopen("candy.in","r",stdin);
freopen("candy.out","r",stdout);
int n,m,x,y,z;
int sum=0;
cin>>n>>m;
cin>>x>>y;
for(int i=1;sum<=m;i++){
if(i%2==0){
sum+=y; 
z++;
}
else{
sum+=x;
z++;
}

}
cout<<z;



return 0;
}
