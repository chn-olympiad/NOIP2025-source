#include<bits/stdc++.h>
using namespace std;
inline long long read(){
    long long x=0,w=0;
    char c=0;
    while(c<'0'||c>'9'){
        w|=c=='-';
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        x=(x<<3)+(x<<1)+(c^48);
        c=getchar();
    }
    return w?-x:x;
}
long long n,m,mm;
long long x[100050],y[100050],w[100050],minn,ans,res;
int vis[100050];
priority_queue<pair<long long,int>> q;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read();
    mm=read();
    w[0]=2e9;
    for(int i=1;i<=n;i++){
        x[i]=read();
        y[i]=read();
        w[i]=x[i]+y[i];
        if(w[i]<w[minn]||(w[i]==w[minn]&&y[i]<y[minn])){
            minn=i;
        }
    }
    long long mo=mm/w[minn];
    for(long long i=max(0ll,mo-66),tmp,u;i<=mo;i++){
    	res=2*i;
    	m=mm-w[minn]*i;
    	while(!q.empty()){
	        q.pop();
	    }
	    for(int i=1;i<=n;i++){
	        if(vis[i]){
	            q.push({-y[i],i});
	        }
	        else{
	            q.push({-x[i],i});
	        }
	    }
	    while(!q.empty()){
	        tmp=-q.top().first,u=q.top().second;
	        q.pop();
	        if(m>=tmp){
	            m-=tmp;
	            res++;
	            if(tmp==x[u]){
	            	q.push({-y[u],u});
				}
				else{
					q.push({-x[u],u});
				}
	        }
	    }
	    ans=max(res,ans);
	}
//    cout<<minn<<" "<<x[minn]<<" "<<y[minn]<<endl;
//    for(int i=1;i<=n;i++){
//        q.push({-x[i],i});
//    }
//    while(q.size()>=2){
//        pair<long long,int> tmp1=q.top();
//        q.pop();
//        pair<long long,int> tmp2=q.top();
//        q.pop();
//        if((-tmp1.first-tmp2.first)<=w[minn]){
//            if(m>=(-tmp1.first-tmp2.first)){
//                m=m-(-tmp1.first-tmp2.first);
//                ans+=2;
//                vis[tmp1.second]=vis[tmp2.second]=1;
//            }
//            else{
//                break;
//            }
//        }
//    }
//    ans+=m/w[minn]*2;
//    cout<<m/w[minn]*2<<endl;
//    m=m%w[minn];
//    while(!q.empty()){
//        q.pop();
//    }
//    for(int i=1;i<=n;i++){
//        if(vis[i]){
//            q.push({-y[i],i});
//        }
//        else{
//            q.push({-x[i],i});
//        }
//    }
//    while(!q.empty()){
//        long long tmp=-q.top().first;
//        q.pop();
//        if(m>=tmp){
//            m-=tmp;
//            ans++;
//        }
//    }
    printf("%lld",ans);
    return 0;
}
/*
?+?+?+?=?
我真的一道题都不会aaaaaaaaaaaaaa
AFO 2025.11.29
希望你们能走得更远
*/