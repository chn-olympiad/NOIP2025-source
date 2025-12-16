#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;
int n;ll m;
struct node
{
    int a,b,val;
}q[N];
bool st[N];
ll res=0;
int cmp(node a,node b){return a.val<b.val;}
int cmp2(node a,node b){return a.a<b.a;}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    //cout<<n<<' '<<m<<endl;
    for(int i=1;i<=n;i++)
        cin>>q[i].a>>q[i].b,q[i].val=q[i].a+q[i].b;
    sort(q+1,q+n+1,cmp);
    //for(int i=2;i<=n;i++)
    ////    if(q[i].a*2<=q[1].val)
     //       m-=q[i].a,res++,st[i]=1;
    //sort(q+1,q+n+1,cmp2);
    priority_queue<int,vector<int>,greater<int> >heap;
    //heap.push(q[1].a);
    for(int i=2;i<=n;i++)
        heap.push(q[i].a);
    int cnt=0,sum=0;int cur=0;
    while(heap.size())
    {
        int now1=heap.top();heap.pop();
        if(now1*2<=q[1].val)
            res++,m=m-now1,cur=now1;
    }
    ll tims=m/q[1].val;
    //if(cnt>=2)res+=cnt;m-=sum;
    //cout<<tims<<' '<<cur<<endl;
    if((m+cur)/q[1].val!=tims)
    {
        m+=cur;
        int tmp=tims;
        tims=(m+cur)/q[1].val;
        res--;
    }
   // cout<<tims<<endl;
    res+=tims*2;
    m=m-tims*q[1].val;
    if(m>q[1].a)res++;
   /*
    if(heap.size())
    {
        int now=heap.top();
        if(now*2<=q[1].val)res++,m-=now;
    }*/
    cout<<res<<endl;
    return 0;
}
