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
#define ZZ(a,l,r) {cout<<"\t#"<<__LINE__<<" : "#a" = ";fr(IT,l,r)cout<<(a)[IT]<<" ";cout<<"\n";}
#else
#define Z(...) 0
#define ZZ(...) 0
#endif
mt19937 gen(chrono::steady_clock::now().time_since_epoch().count());
int rnd(int l,int r){return gen()%(r-l+1)+l;}
#define int LL
const int N=5e3+33;
int n,m;
int v[N];
struct A{
    int aw,a,i;
    bool operator<(A t)const{
        if(aw==t.aw){
            if(a==t.a)return i<t.i;
            return a>t.a;
        }
        return aw>t.aw;
    }
}p[N];
// void so2(){
//     int mx=v[1];
//     int i=1;
//     while(a[i]>mx/2)i--;

// }
void so(){
    cin>>n>>m;
    fr(i,1,n){
        cin>>v[i];
    }
    if(n>20){
        LL pw=1;
        fr(i,1,n)pw=pw*2%998244353;
        cout<<pw<<"\n";
        return;
    }
    sort(v+1,v+n+1,greater<int>());
    // if(m==2){
    //     so2();
    //     return;
    // }
    int cnt=1;///1111 is ok
    fr(z,0,(1<<n)-2){//no 1111
        int pi=0;   
        static int l[N],r[N],li,ri;
        li=ri=0;
        fr(i,1,n){
            if(!(z>>i-1&1)){//1
                l[++li]=v[i];
                p[++pi]={v[i],v[i],i};
            }else{//2
                r[++ri]=v[i];
                p[++pi]={v[i]/2,v[i],i};
            }
        }
        sort(p+1,p+pi+1);
        sort(l+1,l+li+1,greater<int>());
        sort(r+1,r+ri+1,greater<int>());
        int w=m,s=0;
        fr(it,1,pi){
            auto[aw,a,i]=p[it];
            if(w==0)break;
            if(!(z>>i-1&1)){
                if(w>=1){
                    w-=1;
                    s+=a;
                }
            }else{
                if(w>=2){
                    w-=2;
                    s+=a;
                }
            }
        }
        int mx=0;
        fr(t,0,m){
            int s=0,lw=t,rw=m-t;
            fr(i,1,li){
                if(lw>=1)lw-=1,s+=l[i];
                else break;
            }
            fr(i,1,ri){
                if(rw>=2)rw-=2,s+=r[i];
                else break;
            }
            mx=max(mx,s);
        }
        if(mx!=s){
            ZZ(bitset<10>(z),0,9);
            Z(mx,s,w);
        }
        if(mx==s){
            cnt++;
        }
    }
    cout<<cnt<<"\n";
}

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    FRE("sale");
    int C,T;
    cin>>C>>T;
    while(T--){
        so();
    }

    return 0;
}