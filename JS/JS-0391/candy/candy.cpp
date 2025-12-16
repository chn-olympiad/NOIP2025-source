#include<bits/stdc++.h>
#define int long long
#define maxn 100100
#define pii pair<int,int>

using namespace std;

int n,m;

struct node{
    int x,y;
    int sum;
    int id;
}a[maxn],b[maxn];

bool cmp(node x,node y){
    if(x.sum==y.sum) x.x<y.x;
    return x.sum<y.sum;
}

struct node1{
    int id,num;
    bool op;
    bool operator < (const node1 &t) const{
        return num>t.num;
    }
};

priority_queue<node1> q;

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;
    int mm=m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        a[i].sum=a[i].x+a[i].y;
        a[i].id=i;
        b[i]=a[i];
        q.push({i,a[i].x,0});
    }
    sort(a+1,a+1+n,cmp);
    int he=a[1].sum;
    // cout<<a[1].x<<" "<<a[1].y<<"\n";
    bool number=false;
    int ans=0;
    while(1){
        int num1=q.top().num,id1=q.top().id;
        bool vis1=q.top().op;
        q.pop();
        int num2=q.top().num,id2=q.top().id;
        bool vis2=q.top().op;
        q.pop();
        // cout<<id1<<" "<<num1<<" "<<vis1<<"\n";
        // cout<<id2<<" "<<num2<<" "<<vis2<<"\n";
        if(num1+num2<he){
            if(m>=num1+num2){
                m-=(num1+num2);
                ans+=2;
                if(vis1==0) q.push({id1,b[id1].y,1});
                else q.push({id1,b[id1].x,0});
                if(vis2==0) q.push({id2,b[id2].y,1});
                else q.push({id2,b[id2].x,0});
            }
            else{
                number=true;
                break;
            }
        }
        else if(num1<=he/2){
            // cout<<1<<"\n";
            q.push({id2,num2,vis2});
            if(m>=num1){
                m-=num1;
                ans++;
                if(vis1==0) q.push({id1,b[id1].y,1});
                else q.push({id1,b[id1].x,0});
            }
            else{
                number=true;
                break;
            }
            break;
        }
        else{
            q.push({id1,num1,vis1});
            q.push({id2,num2,vis2});
            break;
        }
    }
    if(number==true){
        while(1){
            int num=q.top().num;
            q.pop();
            if(num<=m) m-=num,ans++;
            else break;
        }
        cout<<ans<<"\n";
        return 0;
    }
    // cout<<ans<<"\n";
    int tot=m/he;
    ans=ans+tot*2;
    m=m-he*tot;
    // cout<<m<<"\n";
    // cout<<q.top().num<<"\n";
    while(1){
        int num=q.top().num;
        q.pop();
        if(m>=num) m-=num,ans++;
        else break; 
    }
    cout<<ans<<"\n";
    return 0;
}