#include<bits/stdc++.h>
using namespace std;
long long cnt=0;
int n,m;
int p[1000005];
int t;
int main(){
freopen("tree.in","r",stdin);
freopen("tree.out","w",stdout);
cin>>t;
for(int k=0;k<t;k++){
    n=0;m=0;
    cnt=0;
    p[1000005]={ };
    cin>>n>>m;
    if(n<5){
        cnt=1;
    }
for(int i=2;i<=n;i++){
    cin>>p[i];
    cnt+=p[i];
}
cout<<cnt+m<<endl;

}
return 0;
}
