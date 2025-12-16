#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005;
int c,T,n,m;
double a[N];
struct node{
    int pre;
    double w;
    node(int pre,double w):pre(pre),w(w){}
    bool operator<(node const& a)const{
        if(w==a.w)return pre<a.pre;
        else return w<a.w;
    }
};
struct node1{
    int w,val;
    node1(int w,int val):w(w),val(val){}
    bool operator<(node1 const& a)const{
        return w<a.w;
    }
};
priority_queue<node>que;
priority_queue<node1>que1;
signed main(){
    cin>>c>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i];
        int lim=1<<n;
        for(int s=0;s<lim;s++){
            while(!que.empty())que.pop();
            for(int i=1;i<=n;i++){
                if(s<<(i-1)&1){
                    que.push(node(a[i]/2));
                }
                else{
                    que.push(node(a[i]));
                }
            }
            int tmp=m,ans=0;
            while(tmp){
                int w=que.top().w;
                int pre=que.top().pre;
                que.pop();
                if(w==pre){
                    tmp--;
                    ans+=pre;
                }
                else{
                    tmp-=2;
                    ans+=pre;
                }
            }

        }
    }
    return 0;
}
