#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
struct node{
    long long one,two,tot;
}a[N];
struct qe{
    long long val,b,c;
    friend bool operator<(const qe &A,const qe &B){
        return (A.val+.0)/A.c>(B.val+.0)/B.c;
    }
};
long long dp[N][2],b[N];
bool cmp(node a,node b){
    if(a.tot!=b.tot) return a.tot<b.tot;
    return a.one<b.one;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long n,m,cnt=0;
    cin>>n>>m;
    priority_queue<qe> q;
    bool A=1;
    for(long long i=1;i<=n;i++){
        cin>>a[i].one>>a[i].two;
        a[i].tot=a[i].one+a[i].two;
        if(a[i].one!=a[i].two) A=0;
        q.push({a[i].one,a[i].two,1});
        q.push({a[i].tot,a[i].tot,2});
        //b[++cnt]=a[i].one;
        //b[++cnt]=a[i].tot/2;
        //if(a[i].one<133) b[++cnt]=a[i].two;
    }
    /*sort(b+1,b+cnt+1);
    for(int i=1;i<=cnt;i++){
        if(b[i]<300) cout<<b[i]<<" ";
    }
    */
    long long sum=0;
    cnt=0;
    while(!q.empty() && sum<=m){
        qe cur=q.top();q.pop();
        if(sum+cur.val>m){
            break;
        }else{
            if(cur.c==2){
                long long times=(m-sum)/cur.val;
                sum+=cur.val*times;
                cnt+=times*2;
            }
            else sum+=cur.val,cnt+=cur.c;
        }
        q.push({cur.b,cur.val,cur.c});
        //cout<<sum<<";;;"<<cur.val<<":::"<<cnt<<endl;
    }
    while(!q.empty()){
        qe cur=q.top();q.pop();
        if(cur.val+sum<=m){
            cnt+=cur.c,sum+=cur.val;
            q.push({cur.b,cur.val,cur.c});
        }
    }
    cout<<cnt<<endl;
    return 0;
}
