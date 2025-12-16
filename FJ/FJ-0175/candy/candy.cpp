#include <bits/stdc++.h>
using namespace std;
using tp= long long;
#define For(i,l,r) for(tp i(l),i##sc03(r);i<=i##sc03;++i)
#define FoR(i,r,l) for(tp i(r),i##sc03(l);i>=i##sc03;--i)
#define pb emplace_back
#define ep emplace
#define fr first
#define sd second
#define gp make_pair
#define ppb pop_back
#define ppf pop_front
#define ALL(G) G.begin(),G.end()
#define SIZ(G) tp(G.size())
inline tp read(){
    tp x=0,f=1;char ch=getchar();
    while(ch<'0'||ch>'9')ch=='-'?f=-1:0,ch=getchar();
    while(ch>='0'&&ch<='9')x=(x<<1)+(x<<3)+ch-'0',ch=getchar();return x*f;
}inline bool write(tp x,char ch='\n'){return printf("%lld",x),putchar(ch),true;}
template<class T>inline T Max(T a,T b){return a>b?a:b;}
template<class T>inline T Min(T a,T b){return a<b?a:b;}
template<class T,class Q>inline bool Cmax(T&a,Q b){return a<b?(a=b,true):false;}
template<class T,class Q>inline bool Cmin(T&a,Q b){return a>b?(a=b,true):false;}
constexpr tp N=100100;
tp n,m,cnt3,cnt4;tp al3[N],al4[N];
struct Query{tp x,y,ind,flp;}a[N],mn[N],mn3[N],mn4[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read();
    m=read();
    For(i,1,n)a[i].x=read(),a[i].y=read(),a[i].ind=i;
    For(i,1,n)mn[i].x=a[i].x,mn[i].y=a[i].y,mn[i].ind=a[i].ind;
    For(i,1,n)mn3[i].x=a[i].x,mn3[i].y=a[i].y,mn3[i].ind=a[i].ind;
    For(i,1,n)mn4[i].x=a[i].x,mn4[i].y=a[i].y,mn4[i].ind=a[i].ind;
    sort(a+1,a+n+1,[&](Query a,Query b){return a.x+a.y==b.x+b.y?a.x<b.x:a.x+a.y<b.x+b.y;});
    tp sum=a[1].x+a[1].y,ans1=(m/sum)*2,ans2=(m/sum-1)*2+1,sub1=m-sum*(m/sum),sub2=m-sum*(m/sum-1)-a[1].x,mxind=a[1].ind;
    // cerr<<a[1].x<<' '<<a[1].y<<'\n';
    sort(mn+1,mn+n+1,[&](Query a,Query b){return a.x<b.x;});
    sort(mn3+1,mn3+n+1,[&](Query a,Query b){return a.x<b.x;});
    sort(mn4+1,mn4+n+1,[&](Query a,Query b){return a.x<b.x;});
    For(i,1,n)if(sub1-mn[i].x>=0){
        sub1-=mn[i].x;++ans1;
    }else break;


    For(i,1,n)if(sub2-mn[i].x>=0){
        sub2-=mn[i].x;++ans2;
    }else break;


    tp ans3=0,sum3=0;
    For(i,1,n)if(sum3+mn3[i].x<=sum&&mn[i].ind!=mxind){
        sum3+=mn3[i].x;++ans3;mn3[i].flp^=1;
    }else break;
    tp sub3=m-sum3;ans3+=(sub3/sum)*2;tp tmp=sub3;sub3=tmp-(tmp/sum)*sum;
    For(i,1,n)al3[i]=(mn3[i].flp?mn3[i].y:mn3[i].x);sort(al3+1,al3+n+1);
    // cerr<<ans3<<' '<<sub3<<'\n';
    // For(i,1,10)cerr<<al3[i]<<' ';cerr<<'\n';
    For(i,1,n)if(sub3-al3[i]>=0){
        sub3-=al3[i];++ans3;
    }else break;


    tp ans4=0,sum4=0,flp=0;
    For(i,1,n)if(sum4+mn4[i].x<=sum){
        sum4+=mn4[i].x;++ans4;
        mn4[i].flp^=1;
        if(mn4[i].ind==mxind)flp=1;
    }else break;
    tp sub4=m-sum4;
    if(!flp){ans4+=(sub4/sum)*2;tmp=sub4;sub4=tmp-(tmp/sum)*sum;}
    else{ans4++;sub4-=a[1].y;tmp=sub4;sub4=tmp-(tmp/sum)*sum;mn4[mxind].flp^=1;}
    For(i,1,n)al4[i]=(mn4[i].flp?mn4[i].y:mn4[i].x);sort(al4+1,al4+n+1);
    // cerr<<ans4<<' '<<sub4<<'\n';
    // For(i,1,10)cerr<<al4[i]<<' ';cerr<<'\n';
    For(i,1,n)if(sub4-al4[i]>=0){
        sub4-=al4[i];++ans4;
    }else break;

    // cerr<<ans1<<' '<<ans2<<' '<<ans3<<' '<<ans4<<'\n';
    // cerr<<sub1<<' '<<sub2<<' '<<sub3<<' '<<sub4<<'\n';

    tp sub5=0,sum5=0,tmpsum5=0,cof5=0,res=0,ans5=0;
    For(i,1,n)if(mn[i].ind!=mxind){
        sum5+=mn[i].x;++res;sub5=m-sum5;Cmax(ans5,(sub5/sum)*2+res);
    }


    write(Max(Max(Max(ans1,ans2),Max(ans3,ans4)),ans5));
    return 0;
}