#include<bits/stdc++.h>
using namespace std;
const int INF=0x3f3f3f3f;
priority_queue<int> qu;
struct node{
    int x,y;
}a[100010];
long n,m,minn=INF,sum=0,s1=0,te=0,tp=0;
bool tt=false;
bool f(node xx,node yy){
    if(xx.x!=yy.x) return xx.x<yy.x;
    return xx.y<yy.y;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        if(a[i].x+a[i].y<minn){
            minn=a[i].x+a[i].y;
        }
    }
    sort(a+1,a+1+n,f);
    for(int i=1;i<=n-1;i+=2){
        if(a[i].x+a[i+1].x<=minn){
            m=m-a[i].x-a[i+1].x;
            sum+=2;
            qu.push(a[i].y);
            qu.push(a[i+1].y);
        }
        else{
            tp=i;
            break;
        }
    }
    if(tp==0) tp=n;
    sum=sum+m/minn*2;
    m-=m/minn*minn;
    for(int i=tp;i<=n;i++){
        if(qu.empty()==0&&a[i].x>=qu.top()){
            if(m<qu.top()) break;
            sum++;
            m-=qu.top();
            i--;
            qu.pop();
        }
        else if(m>=a[i].x){
            sum++;
            m-=a[i].x;
        }
        else break;
    }
    cout<<sum;
    return 0;
}
