#include<bits/stdc++.h>
#define ull unsigned long long
//#define int long long
using namespace std;

struct node{
    int l,r,w;

    bool operator < (const node&x)const{
        return w<x.w;
    }
};

int a[50005];
int s[50005];
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);

    int n; cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }

    int _; cin>>_;

    while(_--){
        //cout<<_<<endl;
        int L,R; cin>>L>>R;
        priority_queue <node> q;
        ull ans; ans=0;

        for(int i=1;i<=n;i++){
            for(int j=L;j<=min(R,n-i+1);j++){
                node x; x={i,i+j-1,s[i+j-1]-s[i-1]};
                q.push(x);
            }

            while(q.top().r<i){
                q.pop();
            }

            ull x; x=q.top().w;
            x*=(ull)i;
            ans^=(x);
            //cout<<q.top().w<<endl;
        }

        cout<<ans<<endl;
    }
}
/*
subtask 1&2 + special factor A
25 pts
done at 12:23 by luogu 635361
1= byebye
*/
