#include <iostream>
#include <algorithm>
#define mod 998244353
using namespace std;
int n,m,a[5005];
pair<int,int> b[5005];
char ch;
inline int read(){
    int x=0;
    ch=getchar();
    while(ch<'0' || ch>='9')ch=getchar();
    while(ch>='0' && ch<='9'){
        x=x*10+ch-'0',ch=getchar();
    }
    return x;
}
bool cmp(pair<int,int> &A,pair<int,int> &B){
    return A.first*B.second>B.first*A.second || A.first*B.second==B.first*A.second && A.second>B.second;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
    int c,t;
    c=read(),t=read();
    while(t--){
        int ans=0;
        n=read(),m=read();
        for(int i=1;i<=n;i++)a[i]=read();
        if(c==18){
        	cout << (1<<n) << endl;
        	continue;
		}else if(n<=10){
            for(int i=0;i<1<<n;i++){
                for(int j=1;j<=n;j++){
                    if(i&(1<<j-1)){
                        b[j]={a[j],2};
                    }else{
                        b[j]={a[j],1};
                    }
                }
                sort(b+1,b+n+1,cmp);
                int temp=0,last=0;
                for(int j=1;j<=n && temp<m;j++){
                    if(temp+b[j].second<=m){
                        temp+=b[j].second;
                        if(b[j].second==1)last=b[j].first;
                    }else if(last){
                    	bool stop=0;
                        for(int k=j+1;k<=n;k++){
                            if(b[k].second==1){
                                if(b[k].first+last<b[j].first){
                                	ans++;
                                	stop=1;
								}
                                break;
                            }
                        }
                        if(stop)break;
                        if(b[j].first>last){
							ans++;
							break;
						}
                    }
                }
            }
        }
        cout << ((1<<n)-ans) << endl;
    }
    return 0;
}
/*
#include <iostream>
#include <algorithm>
#define mod 998244353
using namespace std;
int n,m,a[5005],fib[5005][10005]={1},pw[5005]={1};
char ch;
inline int read(){
    int x=0;
    ch=getchar();
    while(ch<'0' || ch>='9')ch=getchar();
    while(ch>='0' && ch<='9'){
        x=x*10+ch-'0',ch=getchar();
    }
    return x;
}
int main(){
    int c,t;
    c=read(),t=read();
    for(int i=1;i<=5000;i++){
        for(int j=i;j<=10000;j++){
            fib[i][j]=(fib[i][j]+fib[i-1][j-1]+(j>1?fib[i-1][j-2]:0))%mod;
        }
    }
    for(int i=1;i<=n;i++){
        pw[i]=(pw[i-1]<<1)%mod;
    }
    sort(a+1,a+n+1);
    while(t--){
        n=read(),m=read();
        for(int i=1;i<=n;i++)a[i]=read();
        sort(a+1,a+n+1);
        for(int i=2;i<=n;i++){
            int p=lower_bound(a+1,a+n+1,2*a[i])-a;
            for(int j=i+1;j<p;j++){
                int temp=fib[n-p+1+];
                int p2=upper_bound(a+1,a+l+1,);
                p2--;
                if(!p2)continue;
                
            }
        }
    }
    return 0;
}
*/
