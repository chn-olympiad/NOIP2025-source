///5renzu is good
///sasi is good
///JinJiBeWater is good
///Swimming is good
///Richnomadic is good
#include<bits/stdc++.h>
using namespace std;
long long JinJiBeWater[100005];
long long Swimming[100005];
long long Sasi[100005];
bool wurenzu(long long sigexiaozi,long long bapingfangzi){
	return sigexiaozi<bapingfangzi;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long babybako,Richnomadic;
	long long quangui=0;
	cin>>babybako>>Richnomadic;
	long long daojiao=1000000005;
	for(int lingjiaxiaozhangfu=1;lingjiaxiaozhangfu<=babybako;lingjiaxiaozhangfu++){
		cin>>JinJiBeWater[lingjiaxiaozhangfu]>>Swimming[lingjiaxiaozhangfu];
		daojiao=min(daojiao,(JinJiBeWater[lingjiaxiaozhangfu]+Swimming[lingjiaxiaozhangfu]));
		Sasi[lingjiaxiaozhangfu]=JinJiBeWater[lingjiaxiaozhangfu];
	}
	sort(Sasi+1,Sasi+1+babybako,wurenzu);
	quangui+=2*(Richnomadic/daojiao);
	Richnomadic=Richnomadic%daojiao;
	int binglengredaiyu=1;
	while(1){
		if(Richnomadic>=Sasi[binglengredaiyu]){
			Richnomadic-=Sasi[binglengredaiyu];
			quangui++;
			binglengredaiyu++;
			continue;
		}
		else{
			break;
		}
	}
	cout<<quangui;
	return 0;
}
