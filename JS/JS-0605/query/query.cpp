#include<bits/stdc++.h>
#define int long long
#define get() getchar()
#define put(ch) putchar(ch)
using namespace std;
inline int read(){int x=0,f=1;char ch=get();while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=get();}while(ch>='0'&&ch<='9')x=(x<<1)+(x<<3)+(ch^'0'),ch=get();return x*f;}
inline void write(int x){if(x<0)put('-'),x=-x;if(x>=10)write(x/10);put((x%10)^'0');}
inline void writeu(unsigned int x){if(x>=10)writeu(x/10);put((x%10)^'0');}
int a[50005],s[50005],ans[50005];
void main1(){
    int n=read(),x,y;
    for(int i=1;i<=n;++i){
        a[i]=read();
        s[i]=s[i-1]+a[i];
    }
    int q=read();
    while(q--){
        x=read(),y=read();
        for(int i=1;i<=n;++i){
            ans[i]=-0x7f7f7f7f7f7f7f7f;
        }
        for(int len=x;len<=y;++len){
            deque<int>q;
            for(int i=1;i<=n;++i){
                if(i+len-1<=n){
                    int num=s[i+len-1]-s[i-1];
                    while(!q.empty() && s[q.back()]-s[q.back()-len]<=num){
                        q.pop_back();
                    }
                    q.push_back(i+len-1);
                }
                ans[i]=max(ans[i],s[q.front()]-s[q.front()-len]);
                if(q.front()==i){
                    q.pop_front();
                }
            }
        }
        unsigned int as=0;
        for(int i=1;i<=n;++i){
            as^=i*ans[i];
        }
        writeu(as);
        put('\n');
    }
    return;
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int t=1;
    while(t--){
        main1();
    }
    return 0;
}
//完成时间：11:49
//预估得分：[25,40]
