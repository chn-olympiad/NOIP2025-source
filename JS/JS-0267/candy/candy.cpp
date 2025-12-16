#include<bits/stdc++.h>
using namespace std;
unsigned long long n,m;
struct node{
    int x,y,id;
    node(){}
    node(int x,int y,int id):x(x),y(y),id(id){}

}price[100005];
struct tmp{
    int id;
    float val;
    tmp(){}
    tmp(float val,int id):val(val),id(id){}
    bool operator<(const tmp t)const{
        return val<t.val;
    }
}t[100001];
int cnt=0;
int vis[100005];
unsigned long long ans=0;
bool cmp1(node x,node y){
    return x.x+x.y<y.x+y.y;
}
bool cmp2(node x,node y){
    return x.x<y.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    cout.tie(0)->sync_with_stdio(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>price[i].x>>price[i].y;
        price[i].id=i;
        t[i].val=price[i].x;
    }
    sort(t+1,t+n+1);
    sort(price+1,price+1+n,cmp1);
    ans+=2*(m/(price[1].x+price[1].y));
    m%=price[1].x+price[1].y;
    //cout<<ans<<" "<<m<<" "<<price[1].x+price[1].y <<endl;
    int id1=price[1].id,yyy=price[1].y,xxx=price[1].x;
    vis[price[1].id]=1;
    sort(price+1,price+1+n,cmp2);
    int i=1;
    bool flag=0;
    //cout<<xxx<<" "<<yyy<<endl;
    //cout<<m<<" "<<ans<<endl;
    sort(price+1,price+1+n,cmp2);
    bool op=1;
    for(;i<=n;i++){
        if(price[i].x<=m&&price[i].x*2<xxx+yyy){
            m-=price[i].x;
            ans++;
        }
        else{
            if(op&&yyy>price[i].x){
                m=m+yyy-price[i].x;
                op=0;
            }else if(op==0&&xxx>price[i].x){
                m=m+xxx-price[i].x,op=1;
            }else if(xxx+yyy>price[i].x+price[i+1].x){
                m=m+xxx+yyy-price[i].x-price[i+1].x;
                i++;
            }
        }
        //cout<<m<<" "<<ans<<endl;
    }
    ans+=2*(m/(xxx+yyy));
    m%=xxx+yyy;

    if(!op&&m>=yyy)ans++;
    else if(op&&m>=xxx)ans++;
    cout<<ans;

}
