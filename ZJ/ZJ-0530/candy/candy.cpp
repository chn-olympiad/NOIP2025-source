//神様だつけてください　お願いします 
#include <bits/stdc++.h>
#define fr1(i,a,b) for(int (i)=(a);(i)<=(b);(i)++)
#define int long long
using namespace std;
const int maxn=1e5+5;
namespace Esol{
	bool f=1,used[maxn];
	int n,m,ans=0,a[maxn];
	struct Candy{
		int x,y;
//		inline bool operator > (const Candy &w) const{
//		if(x==w.x)return y>w.y;
//		else x>w.x;
//		}
	}candy[maxn],p;
	inline bool operator > (Candy a,Candy b){
		if(a.x==b.x)return (used[a.y]?candy[a.y].x:candy[a.y].y)>(used[b.y]?candy[b.y].x:candy[b.y].y);
		else return a.x>b.x;
	}
	priority_queue<Candy,vector<Candy>,greater<Candy> > q;
	void main(){
		cin>>n>>m;
		fr1(i,1,n)cin>>candy[i].x>>candy[i].y,f=(candy[i].x==candy[i].y?f:0),a[i]=candy[i].x+candy[i].y,q.push({candy[i].x,i});
//		while(!q.empty())cout<<q.top().x<<" "<<q.top().y<<endl,q.pop();
//		return ;
		sort(a+1,a+1+n);
		while(m>=a[1])m-=a[1],ans+=2;
		while(!q.empty()&&m>=q.top().x)p=q.top(),m-=p.x,ans++,q.pop(),used[p.y]=!used[p.y],q.push({(used[p.y]?candy[p.y].y:candy[p.y].x),p.y});
		cout<<ans<<endl;
		return;	
	}
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//  freopen("nevergonnagiveyouup.in","awa",stdio);
//  froepen("nevergonnaletyoudown.otto","qwq",stdans);
	cin.tie(0),cout.tie(0)->sync_with_stdio(0);
	Esol::main();
//	freopen("candy7.ans","r",stdin);
//	using namespace Esol;
//	int r;
//	cin>>r;
//	if(ans==r)cout<<1;
//	else cout<<0;
	return 0;
}
/*
例えば君が明日死ぬなら
僕は今から笑て飛び込めるだろ
二人以外の時間を思うと
どうしようもないほど
胸が痛くなるよ
*/
