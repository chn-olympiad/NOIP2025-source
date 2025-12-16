#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
//GOD SAVE OUR GRACIOUS QUEEN,
//LONG LIVE OUR NOBLE QUEEN,
//GOD SAVE OUR QUEEN!
int n;
ll m;
struct candy{
	ll c1;ll c2;
};
struct he{
	ll zhi;int indx;
};
bool cmpc(candy x,candy y){
	if(x.c1==y.c1)return x.c2<y.c2;
	return x.c1<y.c1;
}
candy c[100005];
//ll ch[100005];
ll costed=0;
ll sheng=0;
ll buynum=-1;
bool cmphe(he x,he y){
	if(x.zhi==y.zhi)return c[x.indx].c2>c[y.indx].c2;
	return x.zhi<y.zhi;
}
he ch[100005];
bool ts=1;
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>c[i].c1>>c[i].c2;
		if(c[i].c1!=c[i].c2)ts=0;
	}
	if(ts){
		sort(c+1,c+1+n,cmpc);
		cout<<m/c[1].c1<<endl;return 0;
	}
	sort(c+1,c+1+n,cmpc);
	for(int i=1;i<=n;i++){
		ch[i].zhi=c[i].c1+c[i].c2;
		ch[i].indx=i;
	}
	sort(ch+1,ch+1+n,cmphe);
	ll tmp_buynum=2*(m/ch[1].zhi);
	//cout<<"bought "<<tmp_buynum/2<<" with each 2 cost "<<ch[1].zhi<<"\n";
	ll sheng=m-ch[1].zhi*tmp_buynum/2;
	ll tmpc1=c[ch[1].indx].c1;
	ll tmpc2=c[ch[1].indx].c2;
	//cout<<"their c1, c2 is "<<tmpc1<<" "<<tmpc2<<endl;
	ll rangbu=0;
	bool tmptype=1;
	ll buynum2=0;
	while(1){
		bool rangbued=0;
		candy ghost=c[1];
		buynum=max(buynum,tmp_buynum+buynum2-rangbu);
		//cout<<"now sheng "<<sheng<<"\n";
		if(sheng-c[1].c1>=0){
			sheng-=c[1].c1;
			//cout<<"chosen "<<c[1].c1<<"\n";
			buynum2+=1;
			swap(c[1].c1,c[1].c2);
		}
		else{
			if(rangbu==tmp_buynum){
				break;
			}
			else{
				//cout<<"rangbu no "<<rangbu+1<<" lost "<<(tmptype?tmpc2:tmpc1)<<"\n";
				sheng+=tmptype?tmpc2:tmpc1;
				tmptype=!tmptype;
				rangbu+=1;rangbued=1;
			}
		}
		sort(c+1,c+1+n,cmpc);
		//if(c[1].c1==ghost.c1&&c[1].c2==ghost.c2&&!rangbued)break;
	}
	
	cout<<buynum<<"\n";
	return 0;
}