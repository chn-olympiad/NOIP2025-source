#include<bits/stdc++.h>
using namespace std;
//luogu username:fu2463
//NOIP RP++
#define int long long 
struct trs{
	int start;
	int val;/*
	bool operator<(const trs a)const{
		return val>a.val;
	}*/
};
int n,m;
int x[(int)1e5+4];
int y[(int)1e5+4];
/*
我似乎想出来了？ ---8：39 
4 6 7没过。。。--8：49 
有思路 -- 8:56
现在只剩6没过了 --9:12
毫无进展 --10：57 
*/
int cnt;
queue<trs> pq;
bool hav[(int)1e5+3];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		y[i]+=x[i];
		//if(y[i]==266) cout<<i<<endl;
	}
	sort(y+1,y+n+1);
	sort(x+1,x+n+1);
	for(int i=1;i<=(n>>1);i++) pq.push({(i<<1)-1,x[i<<1]+x[(i<<1)-1]});
	for(int i=1;i<=n;i++){
		if(m>=y[i] && (pq.empty() || pq.front().val>y[i])){
			//cout<<": "<<y[i]<<" ";
			int cando=m/y[i];
			m-=cando*y[i];
			cnt+=(cando<<1);
			//cout<<m<<" "<<cnt<<endl;
			continue;
		}
		if(!pq.empty() && m>=pq.front().val){
			m-=pq.front().val;
			hav[pq.front().start]=1;
			hav[pq.front().start+1]=1;
			cnt+=2;
			//cout<<pq.front().val<<" "<<m<<" "<<cnt<<endl;
			pq.pop();
			i--;
			continue;
		}
	}
	//cout<<m<<" "<<cnt<<endl;
	for(int i=1;i<=n;i++){
		//cout<<x[i]<<endl;
		//if(hav[i]) cout<<y[i]-x[i]<<endl;
		if(m>=x[i] && !hav[i]){
			//cout<<x[i]<<endl;
			m-=x[i];
			cnt++;
			//cout<<m<<" "<<cnt<<
		}
		if(m>=y[i]-x[i] && hav[i]){
			//cout<<x[i]<<endl;
			m-=y[i];
			m+=x[i];
			cnt++;
			//cout<<m<<" "<<cnt<<
		}
	}
	cout<<cnt;
}
