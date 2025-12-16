#include<bits/stdc++.h>
using namespace std;
//n2q
#define maxn 50000
#define maxq 1024
int a[maxn+5];
long long s[maxn+5];
int n,q;

struct pri{
    long long v;
    int lid;
    inline bool operator < (const pri &b)const{
        return v<b.v;
    }
};
/*
struct query{
    int l;
    int r;
    int id;
    stack<pri> tag[maxn+5];
    void read(int x){
        id=x;
        cin>>l>>r;
        return;
    }
    inline bool operator < (const pri &b)const{
        return r>b.r;
    }
}qu[maxq+5];
inline bool cmp(const query &a,const query &b){
    return a.l<b.l;
}
long long ans[maxq+5];
*/
stack<pri> tag[maxn];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>n;
    s[0]=0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }
    cin>>q;
    while(q--){
        int l,r;
        cin>>l>>r;
        if(l!=r){

            for(int len=l;len<=r;len++){
                for(int i=1;i+len-1<=n;i++){
                    tag[i].push({s[i+len-1]-s[i-1],i+len-1});
                }
            }
            unsigned long long ans=0;
            priority_queue<pri> que;
            for(int i=1;i<=n;i++){
                while(!tag[i].empty()){
                    que.push(tag[i].top());
                    tag[i].pop();
                }
                while(!que.empty()&&i>que.top().lid)que.pop();
                unsigned long long res=que.top().v;
                res=res*(unsigned long long)(i);
                ans^=res;
            }
            cout<<ans<<endl;
        }else{
            unsigned long long ans=0;
            deque<pri> que;
            for(int i=1;i<=n;i++){
                while(!que.empty()&&que.front().lid<i)que.pop_front();
                if(i+l-1<=n){
                    long long v=s[i+l-1]-s[i-1];
                    while(!que.empty()&&que.back().v<v)que.pop_back();
                    que.push_back({v,i+l-1});
                }
                unsigned long long res=que.front().v*i;
//                res=res*(unsigned long long)(i);
                ans^=res;
            }
            cout<<ans<<endl;
        }
    }
    return 0;
}
