#include<bits/stdc++.h>
#define int  long long
using namespace std;
int n,m;
int x[100005],y[100005];
struct node{
	int val,id,op;
	bool operator>(const node &o)const{
		return val>o.val;
	} 
};
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int mnid=-1,mn=1e18,mx=0;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(x[i]+y[i]<mn){
			mn=x[i]+y[i];
			mnid=i;
			mx=x[i];
		}else if(x[i]+y[i]==mn&&x[i]<mx){
			mnid=i;
			mx=x[i];
		}
	}
	int cnt=0,mxx=0;
	for(int i=1;i<=n;i++){
		if(m>=x[i]&&x[i]*2<=mn){
			cnt++;
			m-=x[i];
			mxx=max(mxx,x[i]);
		}
	}
	cnt+=m/mn*2;
	m%=mn;
	if(m+mxx>=mn)cnt++;
	cout<<cnt;
}//8:30-9:24,100pts 
//风携来故事的种子
//却执着于在岩上扎根
//已而声声惊雷
//绽出新芽，确是寻常的草
//但仁慈的水定会将一切宽恕
//纵使火将丰饶与灾厄平等降临
//看！在那金色的大城旁，空月将再次普照
//冰终于冻结了一切
//但种子终将返回覆灭的古国
//绽作绚丽的花海 
