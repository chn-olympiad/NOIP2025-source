#include<bits/stdc++.h>
#define int long long
using namespace std;

inline long long read(){
    long long n=0,f=1;
    char c=getchar();
    while(c<'0'||'9'<c){
        if(c=='-') f=-1;
        c=getchar();
    }
    while('0'<=c&&c<='9'){
        n=(n<<3)+(n<<1)+(c^48);
        c=getchar();
    }
    return n*f;
}

inline void write(long long x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x>=10) write(x/10);
    putchar(48^(x%10));
}

int n,m;
int d[8005];
int de[8005];
int h[8005];
int p[8005];
int w[8005];
int nex[8005];
int mx[8005];
int cnt;
int ans;
unordered_map<int,int>s[8005];

inline void in(const int x,const int y){
    ++cnt;
    nex[cnt]=h[x];
    h[x]=cnt;
    w[cnt]=y;
    return;
}

void inset(const int x,const int y){
    if(d[y]!=0&&s[x][d[y]]!=0&&d[y]<=de[x]){
        bool flag=0;
        for(int i=y;p[i]!=x;i=p[i]){
            if(d[i]!=0){
                flag=1;
                break;
            }
        }
        if(flag==0){
    //cout<<x<<" "<<y<<" ";
    //cout<<(s[x].count(d[y]))<<" "<<(d[y]<=de[x])<<" "<<(s[x][d[y]]!=0)<<"\n";
            d[y]=0;
            d[x]++;
            for(auto it=s[y].begin();it!=s[y].end();++it){
                inset(x,it->second);
            }
        }
    }
    else{
        s[x][d[y]]=y;
        mx[x]=max(mx[x],d[y]);
        for(auto it=s[y].begin();it!=s[y].end();++it){
            int z=it->second;
            if(s[x][d[z]]){
                int yy=s[x][d[z]];
                if(d[yy]!=0&&s[x][d[yy]]!=0&&d[yy]<=de[x]){
                    bool flag=0;
                    for(int i=yy;i!=x;i=p[i]){
                        if(d[i]!=0){
                            flag=1;
                            break;
                        }
                    }
                    if(flag==0){
    //cout<<x<<" "<<yy<<" ";
    //cout<<(s[x].count(d[yy]))<<" "<<(d[yy]<=de[x])<<" "<<(s[x][d[yy]]!=0)<<"\n";
                        d[yy]=0;
                        d[x]++;
                        for(auto it1=s[yy].begin();it1!=s[yy].end();++it1){
                            inset(x,it1->second);
                        }
                    }
                }
            }
            s[x][d[z]]=z;
        }
    }
    return;
}

void dfs(const int x){
    if(h[x]==0){
        d[x]=1;
        return;
    }
    int out=0,sum=0,yn=0;
    for(int i=h[x];i!=0;i=nex[i]){
        int y=w[i];
        de[y]=de[x]+1;
        dfs(y);
        inset(x,y);
    }
    d[x]+=mx[x]+1;
    //cout<<"         "<<d[x]<<" "<<mx[x]<<" "<<x<<"\n";
    return;
}

signed mian(){
    ans=cnt=0;
    memset(d,0,sizeof(d));
    memset(de,0,sizeof(d));
    memset(h,0,sizeof(h));
    memset(w,0,sizeof(w));
    memset(p,0,sizeof(p));
    memset(mx,0,sizeof(mx));
    memset(nex,0,sizeof(nex));
    n=read();
    m=read();
    s[1].clear();
    for(int i=2;i<=n;++i){
        s[i].clear();
        int x=read();
        p[i]=x;
        in(x,i);
    }
    de[1]=1;
    dfs(1);
    for(int i=1;i<=n;++i){
        ans+=d[i];
        //write(d[i]);putchar(' ');
    }
    write(ans);
    putchar('\n');
    return 0;
}

signed main(){
    //freopen("tree.in","r",stdin);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T=read();
    while(T--){
        mian();
    }
    return 0;
}
