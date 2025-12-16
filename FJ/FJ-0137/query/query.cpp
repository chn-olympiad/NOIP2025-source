#include<bits/stdc++.h>

#define For(i,j,k) for(int i=(j);i<=(k);i++)
#define Fol(i,j,k) for(int i=(j);i>=(k);i--)
#define vi vector<int>
#define pi pair<int,int>
#define mp make_pair
#define pb push_back
#define all(x) x.begin(),x.end()

using namespace std;

#define N 500005
#define inf 0x3f3f3f3f
#define ull unsigned long long

int read(){
    int x=0,f=1;char ch=getchar();
    while(ch<'0' || ch>'9')f=(ch=='-'?-1:f),ch=getchar();
    while(ch>='0' && ch<='9')x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
    return x*f;
}
void write(ull x){
    if(x<0)putchar('-'),x=-x;
    if(x/10)write(x/10);
    putchar(x%10+'0');
}

int a[N],ans[N],b[N];

int main(){

    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n=read();
    For(i,1,n)a[i]=read(),ans[i]=-inf;
    int q=read();
    For(i,1,q){
        For(i,1,n)ans[i]=-inf;
        int L=read(),R=read();
        For(j,1,n){
            For(k,j,n)b[k]=-inf;
            int sum=0;
            For(k,j,n){
                sum+=a[k];
                if(k-j+1<L || k-j+1>R)continue;
                b[k]=sum;
            }
            Fol(k,n,j){
                if(k!=n)b[k]=max(b[k],b[k+1]);
                ans[k]=max(ans[k],b[k]);
            }
        }
        ull res=0;
        For(i,1,n){
            //cerr<<i<<' '<<ans[i]<<endl;
            ull tmp1=i,tmp2=ans[i],tmp3=0;
            tmp3=tmp1*tmp2;res^=tmp3;
        }
        write(res);putchar('\n');

    }
    

    return 0;
}

//!noip@Nov29,2025:dream goodbye OI!
//度过了一段很快乐的时光！谢谢，然后再见！
//remainloving