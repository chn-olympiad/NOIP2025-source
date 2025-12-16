#include<bits/stdc++.h>
using namespace std;
#define fr(i,a,b) for(int i=(a);i<=(b);i++)
#define rf(i,a,b) for(int i=(a);i>=(b);i--)
#define eb emplace_back
#define pii pair<int,int>
#define LL long long
#define x first
#define y second
#define all(a) (a).begin(),(a).end()
#define pt printf
#define FRE(f) {freopen(f".in","r",stdin);freopen(f".out","w",stdout);}
#ifdef DBZ
void db(const char*s,auto x,auto...y){
    for(int c=0;*s&&(*s!=','||c);)c+=(*s=='(')-(*s==')'),cout<<*s++;
    s++;
    cout<<" = "<<x<<"  ";
    if constexpr(sizeof...(y))db(s,y...);
}
#define Z(x...) cout<<"\t#"<<__LINE__<<" : ",db(#x,x),cout<<"\n"
#define ZZ(a,l,r) {cout<<"\t#"<<__LINE__<<" : "#a" = ";fr(IT,l,r)cout<<a[IT]<<" ";cout<<"\n";}
#else
#define Z(...) 0
#define ZZ(...) 0
#define assert(...) 0
#endif
mt19937 gen(chrono::steady_clock::now().time_since_epoch().count());
int rnd(int l,int r){return gen()%(r-l+1)+l;}
typedef unsigned long long ull;
#define int LL
const int N=5e4+33;
int n,q,a[N];
struct Q{
    int l,r;
}qr[N];
ull an[N];
namespace B{
    const int E=32;
    bool isB(){
        bool ok=1;
        fr(i,1,q)ok&=(qr[i].r<=E);
        return ok;
    }
    LL b[N][E+1];
    LL st[N][E+1][__lg(E)+1];
    LL qmax(int i,int l,int r){
        int g=__lg(r-l+1);
        return max(st[i][l][g],st[i][r-(1<<g)+1][g]);
    }
    void so(){
        fr(i,1,n)fr(j,0,E)b[i][j]=LLONG_MIN;
        fr(i,1,n){
            fr(l,max<int>(1,i-E),i){
                fr(r,i,min<int>(n,i+E))if((r-l+1)<=E){
                    b[i][r-l+1]=max(b[i][r-l+1],a[r]-a[l-1]);
                }
            }
        }
        fr(i,1,n){
            fr(j,1,E){
                st[i][j][0]=b[i][j];
            }
            fr(l,1,__lg(E)){
                fr(j,1,E-(1<<l)+1){
                    st[i][j][l]=max(st[i][j][l-1],st[i][j+(1<<l-1)][l-1]);
                }
            }
        }
        fr(i,1,q){
            ull ans=0;
            int l=qr[i].l,r=qr[i].r;
            fr(i,1,n){
                LL mx=qmax(i,l,r);
                ans^=((uint)i*mx);
            }
            an[i]=ans;
        }
    }
}
namespace A{
    bool isA(){
        bool ok=1;
        fr(i,1,q)ok&=(qr[i].l==qr[i].r);
        return ok;
    }
    LL mx[N];
    void so(){
        // build();
        fr(qi,1,q){
            int l=qr[qi].l,r=qr[qi].r;
            assert(l==r);
            fr(i,0,n)mx[i]=LLONG_MIN;
            fr(i,1,n-l+1){
                mx[i]=a[i+l-1]-a[i-1];
            }
            ull ans=0;
            static int q[N],hd,tl;
            hd=0,tl=-1;
            fr(i,1,n){
                while(hd<=tl&&q[hd]<i-l+1)hd++;
                while(hd<=tl&&mx[q[tl]]<=mx[i])tl--;
                if(i<=n-l+1)q[++tl]=i;
                assert(hd<=tl);
                ans^=((ull)i*mx[q[hd]]);
                Z(qi,i,mx[q[hd]]);
            }
            an[qi]=ans;
        }
    }

}
namespace BF{
    const int L=__lg(N);
    int st[L+1][N];//attention
    void build(){
        fr(i,1,n){
            st[0][i]=a[i];
        }
        fr(l,1,__lg(n)){
            fr(i,1,n-(1<<l)+1){
                st[l][i]=max(st[l-1][i],st[l-1][i+(1<<l-1)]);
            }
        }
    }
    int qmax(int l,int r){
        int g=__lg(r-l+1);
        return max(st[g][l],st[g][r-(1<<g)+1]);
    }
    void so(){
        build();
        fr(qi,1,q){
            int l=qr[qi].l,r=qr[qi].r;
            ull ans=0;
            fr(i,1,n){
                int x=LLONG_MIN;
                fr(j,max<int>(1,i-r+1),i)if(max<int>(i,j+l-1)<=min<int>(n,j+r-1)){
                    x=max(x,qmax(max<int>(i,j+l-1),min<int>(n,j+r-1))-a[j-1]);
                }
                Z(qi,i,x);
                ans^=((ull)x*i);
            }
            an[qi]=ans;
        }
    }
}
signed main(){
    //wait and do restruct
    ios::sync_with_stdio(0);
    cin.tie(0);
    FRE("query");
    cin>>n;
    fr(i,1,n){
        cin>>a[i];
        Z(i,a[i]);
        a[i]+=a[i-1];
    }

    cin>>q;

    fr(i,1,q){
        cin>>qr[i].l>>qr[i].r;
    }
    if(B::isB())B::so();
    else if(A::isA())A::so();
    else BF::so();
    fr(i,1,q){
        cout<<an[i]<<"\n";
    }
    return 0;
}