#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
typedef long long ll;
ll n,m;
struct node{
    ll x,y;
    ll add;
    ll id;
};
node a[100005];
bool cmp1(node x,node y){
    if(x.x==y.x){
        return x.y<y.y;
    }
    return x.x<y.x;
}
bool cmp2(node x,node y){
    return x.add<y.add;
}
ll mn=1e18;
ll mn2=1e18;
ll mx=0;
ll id=0;
ll f=0;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    //cout<<m<<endl;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        a[i].add=a[i].x+a[i].y;
        a[i].id=i;
        if(a[i].add<mn2){
            id=i;
            mn2=a[i].add;
        }
        mn=min(mn,(a[i].x+a[i].y+1)/2);
    }
    //cout<<"right"<<endl;
    //for(int i=0;i<res.size();i++){
        //cout<<res[i].x<<" "<<res[i].y<<" "<<res[i].id<<endl;
    //}
    //cout<<"mn2:"<<mn2<<endl;
    //cout<<"mn:"<<mn<<endl;
    //cout<<"id:"<<id<<endl;
    int cnt=0;
    int flag=1;
    sort(a+1,a+n+1,cmp1);
    //for(int i=1;i<=n;i++){
    //    cout<<a[i].x<<" "<<a[i].y<<" "<<a[i].id<<endl;
    //}
    int tmp=0;
    for(int i=1;i<=n;i++){
        if(a[i].x>=mn){
            break;
        }
        if(m-a[i].x>=0){
            m-=a[i].x;
            mx=max(mx,a[i].x);
            tmp+=a[i].x;
            //cout<<a[i].id<<" "<<a[i].x<<endl;
            cnt++;
            swap(a[i].x,a[i].y);
        }else{
            flag=0;
            break;
        }
    }
    //cout<<tmp<<endl;
    if(!flag){
        cout<<cnt<<endl;
        return 0;
    }
    //cout<<cnt<<endl;
    //cout<<endl;
    sort(a+1,a+n+1,cmp2);
    //for(int i=1;i<=n;i++){
    //    cout<<a[i].x<<" "<<a[i].y<<endl;
    //}
    //cout<<endl;
    int sum=a[1].x+a[1].y;
    //cout<<sum<<endl;
    int cur=0;
    while(m>=sum){
        m-=sum;
        cnt++;
        cnt++;
        cur++;
    }
    sort(a+1,a+n+1,cmp1);
    //for(int i=1;i<=n;i++){
    //    cout<<a[i].x<<" ";
    //}
    for(int i=1;i<=n;i++){
        if(m>=a[i].x){
            m-=a[i].x;
            cnt++;
            swap(a[i].x,a[i].y);
        }else{
            break;
        }
    }
    if(m+mx>=mn2){
        cnt++;
        m=(m+mx)-mn2;
    }
    //cout<<tmp<<endl;
    //cout<<cur*mn2<<endl;
    //cout<<m<<endl;
    cout<<cnt<<endl;
    return 0;
}
