#include <bits/stdc++.h>
using namespace std;
int T;
int n,m;
long long sum=0;
struct node{
int fa;
int h;
int son;
int w;
int d;
};
node a[8010];
bool cmp1(node x,node y){
    return x.h<y.h;
}
void dfs(int x){
if(a[x].h==0){
    return ;
}
}
int main(){
freopen("tree.in,","r",stdin);
freopen("tree.out","w",stdout);
cin>>T;
while(T--)
{
sum=0;
cin>>n>>m;
for(int i=1;i<=n;i++){
    a[i].son=0;
    a[i].h=0;
    a[i].w=0;
    a[i].d=0;
}
for(int i=2;i<=n;i++){
    cin>>a[i].fa;
    a[a[i].fa].son++;
    a[i].h=a[a[i].fa].h+1;
}
//sort(a+1,a+1+n,cmp1);
if(m<=2){
        int maxx=0;
    for(int i=1;i<=n;i++){
        if(a[i].h==1)
    if(a[i].son>=maxx ){
        if(maxx!=0)
        sum+=(maxx+2);
    maxx=a[i].son;
    }else
    {
        if(a[i].son==0)
    sum++;
    else{
        sum+=(a[i].son+2);
    }
    }
}
if(maxx!=0)
sum+=(4+2*maxx);
cout<<sum<<endl;
}else{
cout<<n*m-T;
}
}
return 0;
}
