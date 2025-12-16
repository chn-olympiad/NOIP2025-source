#include <bits/stdc++.h>
//GOD bless Azertia et his code
#define MMD 998244353
#define printstat(alpha) cout<<"printstat---"<<situations<<endl;situations++;for(int dis=0;dis<alpha.size();dis++){cout<<alpha[dis].first<<" "<<alpha[dis].second<<endl;}cout<<"---"<<endl;
using namespace std;
int counti=0,candys,cash,situations=0;
vector<int> cds;
void testX(deque<pair<int,int>>& alpha) {
	alpha.push_back({1,0});
	int petrus=cash;
	int last_one=-1;
	bool proceeded=false;
	for(int i=0; i<alpha.size(); i++) {
		if(petrus>=alpha[i].first) {
			if(alpha[i].first==1)last_one=i;
			petrus-=alpha[i].first;
		} else {
			#ifdef MS_AZERTIA_IS_DEBUGGING
			cout<<petrus<<endl;
			printstat(alpha)
			#endif
			if(petrus==1) {
				if(i+1<alpha.size()&&i!=0) {
					if(last_one!=-1){
						int next_one=i;
						while(alpha[next_one].first!=1)next_one++;
						if(alpha[i].second>alpha[last_one].second+alpha[next_one].second) {
						#ifdef MS_AZERTIA_IS_DEBUGGING
						cout<<"miss"<<endl;
						cout<<"this is "<<alpha[i].second<<" while hs chose to use "<<alpha[last_one].second<<" "<<alpha[next_one].second<<endl;
						#endif
						}else{
							#ifdef MS_AZERTIA_IS_DEBUGGING
						cout<<"caught4"<<endl;
						#endif
						counti++;
						counti%=MMD;
						}
					}else {
						#ifdef MS_AZERTIA_IS_DEBUGGING
						cout<<"caught3"<<endl;
						#endif
						counti++;
						counti%=MMD;
					}
					
				} else {
					#ifdef MS_AZERTIA_IS_DEBUGGING
					cout<<"caught2"<<endl;
					#endif
					counti++;
					counti%=MMD;
				}
			} else {
				#ifdef MS_AZERTIA_IS_DEBUGGING
				cout<<"caught1"<<endl;
				#endif
				counti++;
				counti%=MMD;
			}
			proceeded=true;
			break;
		}
	}
	if(!proceeded){
		counti++;
		counti%=MMD;
		#ifdef MS_AZERTIA_IS_DEBUGGING
				//cout<<"caught0"<<endl;
				#endif
	}
}
void insertCDDD(deque<pair<int,int> >& omicron,int worth,int price) {
	int i=0;
	for(;i<omicron.size(); i++) {
		if( omicron[i].second*1.0/omicron[i].first<worth*1.0/price){
			break;
		}
		if( omicron[i].second*1.0/omicron[i].first==worth*1.0/price){
			if(omicron[i].second<worth)
			break;
		}
	}
	omicron.insert(omicron.begin()+i, {price,worth});
}

void volare(int layer,const deque<pair<int,int>>& omicron) {
	//cout<<"trying layer"<<layer<<endl;
	if(layer==candys-1) {
		//cout<<"ending"<<endl;
		auto romulus=omicron;
		insertCDDD(romulus,cds[layer],1);
		testX(romulus);
		romulus=omicron;
		insertCDDD(romulus,cds[layer],2);
		testX(romulus);
	} else {
		auto romulus=omicron;
		insertCDDD(romulus,cds[layer],1);
		volare(layer+1,romulus);
		romulus=omicron;
		insertCDDD(romulus,cds[layer],2);
		volare(layer+1,romulus);
	}
}
int main() {
	/*{
		deque<pair<int,int> > augustus;
		insertCDDD(augustus,1,2);
		insertCDDD(augustus,2,3);
		insertCDDD(augustus,1,1);
		insertCDDD(augustus,1,3);
		for(int i=0;i<4;i++){
			cout<<augustus[i].first<<" "<<augustus[i].second<<endl;
		}
	}*/
	#ifndef MS_AZERTIA_IS_DEBUGGING
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
#endif

	int serial,groups;
	cin>>serial>>groups;
	for(int GD=0; GD<groups; GD++) {
		cds=vector<int>();
		counti=0;
		cin>>candys>>cash;
		cds.resize(candys);
		for(int i=0; i<candys; i++)cin>>cds[i];
		volare(0, {});
		cout<<counti<<endl;
	}
}
