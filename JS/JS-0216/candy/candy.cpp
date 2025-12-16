#include<bits/stdc++.h>
using namespace std;
long long n,m,m2,m3,m4,ans1,ans2,ans3,cnt,cnt2,s1,s2;
bool f;
struct price{
    long long x,y,pos;
};
price a[100010],b[100010];
inline bool cmp1(price s,price t){
    return s.x+s.y<t.x+t.y;
}
inline bool cmp2(price s,price t){
    return s.x<t.x;
}
inline bool cmp3(price s,price t){
    return s.y<t.y;
}
template<typename T> inline void read(T &x){
    x=0;
    char ch=getchar();
    bool f=true;
    while(!isdigit(ch)){
        if(ch=='-') f=false;
        ch=getchar();
    }
    while(isdigit(ch)){
        x=(x<<3)+(x<<1)+(ch^48);
        ch=getchar();
    }
    x=f?x:-x;
}
template<typename T> inline void write(T x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x>9) write(x/10);
    putchar(x%10^48);
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    read(n),read(m);
    m2=m3=m4=m;
    for(int i=1;i<=n;++i)
        read(a[i].x),read(a[i].y);
    sort(a+1,a+n+1,cmp1);
    for(int i=1;i<=n;++i)
        a[i].pos=i;
    s1=a[1].x,s2=a[1].y;
    ans3+=m4/(s1+s2)*2;
    m4%=(s1+s2);
    ans3+=m4/s1;
    ans1+=m/(s1+s2)*2;
    ans1-=4;
    m%=(s1+s2);
    m+=(s1+s2)*2;
    sort(a+1,a+n+1,cmp2);
    for(int i=1;i<=n;++i){
        if(a[i].x>=s1&&a[i].x>=s2&&!(a[i].x==s1&&a[i].y==s2)) break;
        b[++cnt]=a[i];
    }
    for(int i=1;i<=cnt;++i){
        if(m-b[i].x<0) break;
        m-=b[i].x;
        ++ans1;
    }
    if(m>0){
        sort(b+1,b+cnt+1,cmp3);
        for(int i=1;i<=cnt;++i){
            if(m-b[i].y<0) break;
            m-=b[i].y;
            ++ans1;
        }
    }
    ans1+=m/s1;
    for(int i=1;i<=n;++i){
        if(a[i].x>=s1&&a[i].x>=s2&&!(a[i].x==s1&&a[i].y==s2)) break;
        b[++cnt2]=a[i];
    }
    ans2+=m3/(s1+s2)*2;
    ans2-=2*min(cnt2,m3/(s1+s2));
    m3%=(s1+s2);
    m3+=(s1+s2)*min(cnt2,m2/(s1+s2));
    for(int i=1;i<=cnt2;++i){
        if(m3-b[i].x<0) break;
        if(b[i].x==s1&&b[i].y==s2) f=true;
        m3-=b[i].x;
        ++ans2;
    }
    if(f&&m3>=s2){
        m3-=s2;
        ++ans2;
    }
    ans2+=m3/(s1+s2)*2;
    m3%=(s1+s2);
    ans2+=m3/s1;
    write(max(ans3,max(ans1,ans2))),putchar('\n');
    return 0;
}