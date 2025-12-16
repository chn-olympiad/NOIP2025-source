#include <bits/stdc++.h>
using namespace std;
#define int long long

inline int read(){
    int x=0,f=1;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9')x=x*10+ch-'0',ch=getchar();
    return x*f;
}

void file(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
}

const int N=1e5+10;
int n,m,a[N][2],b[N],tot,ans,c[N],num,tmp;
int d[N],w,minn=1e18;
struct node{
    int x,id;
    bool operator<(const node &i)const{
        return x>i.x;
    }
};
priority_queue<node> p,q;
signed main(){
    file();
    n=read(),m=read();
    tmp=m;
    bool flag=0;
    for(int i=1;i<=n;i++){
        for(int j=0;j<=1;j++){
            a[i][j]=read();
            if(j==0) d[++w]=a[i][j];
            if(j==1) {
                if(a[i][j]!=a[i][j-1])
                    flag=1; 
                b[++tot]=a[i][j];
            }
        }
        minn=min(minn,a[i][0]+a[i][1]);
    }
    if(!flag){
        sort(b+1,b+n+1);
        ans=m/b[1];
        cout<<ans<<"\n";
        return 0;
    }
    sort(c+1,c+n+1);
    for(int i=1;i<=n;i++)
        p.push({a[i][0],i});
    while(1){
        if(q.empty()){
            m-=p.top().x;
            int x=p.top().id;
            q.push({a[x][1],x});
            p.pop();
        }else if(p.empty()){
            m-=q.top().x;
            int x=q.top().id;
            p.push({a[x][0],x});
            q.pop();
        }else {
            if(p.top().x>q.top().x){
                m-=q.top().x;
                int x=q.top().id;
                p.push({a[x][0],x});
                q.pop();
            }else if(q.top().x>p.top().x){
                m-=p.top().x;
                int x=p.top().id;
                q.push({a[x][1],x});
                p.pop();
            }else {
                int x=p.top().id,y=q.top().id;//p first q second
                if(a[x][1]<a[y][0]){
                    m-=p.top().x;
                    p.pop();
                    q.push({a[x][1],x});
                }else {
                    m-=q.top().x;
                    q.pop();
                    p.push({a[y][0],y});
                }
            }
        }
        if(m<0) break;
        ans++;
        // cout<<m<<"\n";
    }
    int cnt=tmp/minn*2;
    sort(d+1,d+n+1);
    tmp-=tmp/minn*minn;
    for(int i=1;i<=n;i++){
        if(tmp-d[i]>=0) cnt++;
        tmp-=d[i];
        if(tmp<0) break;      
    }
    ans=max(ans,cnt);
    cout<<ans<<"\n";
    return 0;
}   