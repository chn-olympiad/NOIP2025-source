#include <bits/stdc++.h>
using namespace std;
const int N=100000+10;
struct node{
    long long x,y;
    int flag=0;
    bool friend operator < (node s1,node s2){
        if(s1.x>=s1.y && s2.x>=s2.y) return s1.x+s1.y>s2.x+s2.y;
        if(s1.x!=s2.x) return s1.x>s2.x;
        return s1.y>s2.y;
    }
}a[N];
int n,cnt[N],ans;
long long m;
priority_queue<node> q;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&a[i].x,&a[i].y);
        q.push(a[i]);
    }
    long long ans=0;
    while(m>0){
        node tmp=q.top();
        if(m<tmp.x) break;
        q.pop();
        m-=tmp.x;
        swap(tmp.x,tmp.y);
        tmp.flag=1;
        q.push(tmp);
        ans++;
    }
    for(int i=1;i<=n;i++){
        a[i]=q.top();
        q.pop();
        if(m>=a[i].x){m-=a[i].x;ans++;}
    }
    printf("%lld\n",ans);
    return 0;
}
