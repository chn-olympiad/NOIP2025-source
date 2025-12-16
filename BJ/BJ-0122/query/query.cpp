#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define fin(str) freopen(str,"r",stdin)
#define fout(str) freopen(str,"w",stdout)
#define pii pair<int,int>
#define fir first
#define sec second
#define P(x,y) make_pair(x,y)
using namespace std;
bool BG;

const int maxn=5e4+5;
const int maxlog=19;
const ll INF=1e17;

inline void write(ull x){
    if (x>9) write(x/10);
    putchar('0'+(x%10));
}

int n,q,a[maxn],lg2[maxn];
ll st[maxlog][maxn],st2[maxlog][maxn];
ll s[maxn];
inline ll query(int l,int r){
    if (r<l) return -INF;
    int p=lg2[r-l+1];
    return max(st[p][l],st[p][r-(1<<p)+1]);
}
inline ll query2(int l,int r){
    if (r<l) return INF;
    ll anss=INF;
    if (l==0) anss=0,l=1;
    int p=lg2[r-l+1];
    return min({anss,st2[p][l],st2[p][r-(1<<p)+1]});
}

priority_queue <int> pq1,pq2;

ll flag[maxn];
const int maxn0=3e3+5;
const int maxlen=225;

ll pre[maxn0][maxn0];
int len,tot,bl[maxn],br[maxn],bel[maxn];
ll preans[maxn0][maxlen];

bool ED;
int main(){
    fin("query.in");
    fout("query.out");

    scanf("%d",&n);
    for (int i=1;i<=n;i++) scanf("%d",&a[i]),s[i]=s[i-1]+a[i];

    for (int i=2;i<=n;i++) lg2[i]=lg2[i>>1]+1;
    for (int i=1;i<=n;i++) st[0][i]=s[i];
    for (int j=1;(1<<j)<=n;j++){
        for (int i=1;i+(1<<j)-1<=n;i++){
            st[j][i]=max(st[j-1][i],st[j-1][i+(1<<(j-1))]);
        }
    }
    for (int i=1;i<=n;i++) st2[0][i]=s[i];
    for (int j=1;(1<<j)<=n;j++){
        for (int i=1;i+(1<<j)-1<=n;i++){
            st2[j][i]=min(st2[j-1][i],st2[j-1][i+(1<<(j-1))]);
        }
    }

    if (n<=3000){
        for (int L=1;L<=n;L++){
            while (pq1.size()) pq1.pop();
            while (pq2.size()) pq2.pop();

            ull res=0;
            for (int i=1;i<=n;i++){
                if (i+L-1<=n) pq1.push(s[i+L-1]-s[i-1]);
                if ((i-1)-L+1>=1) pq2.push(s[(i-1)]-s[i-1-L]);
                while (pq1.size() && pq2.size() && pq1.top()==pq2.top()) pq1.pop(),pq2.pop();

                pre[i][L]=pq1.top();
            }
        }

        len=sqrt(n),tot=(n-1)/len+1;
        for (int i=1;i<=tot;i++) bl[i]=(i-1)*len+1,br[i]=i*len;
        br[tot]=n;
        for (int i=1;i<=tot;i++) for (int j=bl[i];j<=br[i];j++) bel[j]=i;

        for (int id=1;id<=n;id++){
            for (int j=1;j<=n;j++) preans[id][bel[j]]=max(preans[id][bel[j]],pre[id][j]);
        }
    }

    scanf("%d",&q);

    for (int T=1,L,R;T<=q;T++){
        scanf("%d%d",&L,&R);

        if (n<=3000){
            ull res=0;

            for (int i=1;i<=n;i++){
                int nl=bel[L],nr=bel[R];
                if (nl==nr){
                    ll maxx=-INF;
                    for (int j=L;j<=R;j++) maxx=max(maxx,pre[i][j]);
                    res^=(1ull*maxx*i);
                    continue;
                }
                ll maxx=-INF;
                for (int j=L;j<=br[nl];j++) maxx=max(maxx,pre[i][j]);
                for (int j=R;j>=bl[nr];j--) maxx=max(maxx,pre[i][j]);
                for (int j=nl+1;j<=nr-1;j++) maxx=max(maxx,preans[i][j]);

                res^=(1ull*maxx*i);
            }

            write(res),putchar('\n');

            continue;
        }

        if (L==R){
            while (pq1.size()) pq1.pop();
            while (pq2.size()) pq2.pop();

            ull res=0;
            for (int i=1;i<=n;i++){
                if (i+L-1<=n) pq1.push(s[i+L-1]-s[i-1]);
                if ((i-1)-L+1>=1) pq2.push(s[(i-1)]-s[i-1-L]);
                while (pq1.size() && pq2.size() && pq1.top()==pq2.top()) pq1.pop(),pq2.pop();

                res^=(1ull*pq1.top()*i);
            }
            write(res),putchar('\n');

            continue;
        }

        if (L>n/2){
            ull res=0;

            for (int i=1;i<=n/2;i++){
                flag[i]=-s[i-1]+query(i+L-1,min(i+R-1,n));
            }
            for (int i=n/2+1;i<=n;i++){
                flag[i]=s[i]-query2(max(i-R,0),i-L);
            }

            ll maxx=-INF;
            for (int i=1;i<=n/2;i++){
                maxx=max(maxx,flag[i]);
                res^=(1ull*maxx*i);
            }
            maxx=-INF;
            for (int i=n;i>n/2;i--){
                maxx=max(maxx,flag[i]);
                res^=(1ull*maxx*i);
            }

            write(res),putchar('\n');

            continue;
        }

        ull res=0;
        for (int i=1;i<=n;i++){
            ll maxx=-INF;
            for (int j=max(i-R+1,1);j<=min(i,n+1-L);j++){
                maxx=max(maxx,-s[j-1]+query(max(i,j+L-1),min(j+R-1,n)));
            }
            //printf("%d %lld\n",i,maxx);
            res^=(1ull*maxx*i);
        }
        write(res),putchar('\n');
    }


    cerr<<1.0*(&ED-&BG)/1048576<<"Mb\n";
    return 0;
}
