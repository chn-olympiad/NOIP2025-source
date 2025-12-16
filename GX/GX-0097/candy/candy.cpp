#include<iostream>
#include<cmath>
#include<cstdio>
#include<algorithm>
#include<cstring>
using namespace std;
long long n,m,maxn=1e12,ans,ls;
struct nd{
    long long x,y;
}cy[100005];
struct node{
    long long num,nxt;
}q[100005];
bool cmp(node ca,node cb){
    if(ca.num==cb.num) return ca.nxt<cb.nxt;
    return ca.num<cb.num;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&cy[i].x,&cy[i].y);
        maxn=min(maxn,cy[i].x+cy[i].y);
        q[i].num=cy[i].x;q[i].nxt=cy[i].y;
    }
    sort(q+1,q+1+n,cmp);
    /*for(int i=1;i<=n;i++){
        cout<<q[i].num<<" "<<q[i].nxt<<"\n";
    }*/
    for(int i=1;i<=n;i++){
        //cout<<q[i].num<<" "<<m<<"\n";
        if(i<n&&q[i].num*2<maxn&&q[i+1].num*2>maxn){
            if(m/maxn>(m-q[i].num)/maxn) continue;
        }
        if(m-q[i].num>=0&&q[i].num*2<maxn){
            m-=q[i].num;
            //q[i].num=cy[q[i].id].y;
            ls=q[i].num;
            q[i].num=q[i].nxt;
            q[i].nxt=ls;
            ans++;
        }
        else break;
    }
    //cout<<maxn<<"\n";
    ans+=((m/maxn)*2);
    m=m%maxn;
    sort(q+1,q+1+n,cmp);
    /*for(int i=1;i<=n;i++){
        cout<<q[i].num<<" "<<q[i].nxt<<"\n";
    }*/
    for(int i=1;i<=n;i++){
        //cout<<q[i].num<<" "<<m<<"\n";
        if(m>=q[i].num){
            m-=q[i].num;
            ans++;
        }
        else break;
    }
    cout<<ans;
    return 0;
}
