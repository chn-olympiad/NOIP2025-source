#include<bits/stdc++.h>
using namespace std;
struct A{
	long long x,y;
}a[1000100];
bool cmp(A a1 ,A a2){
	return a1.x<a2.x;
}
long long n,m,b[1000100],ans=0,sum=0;
bool bo[1000100];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i].x>>a[i].y;
	for(int i=1;i<=n;i++)b[i]=a[i].x+a[i].y;
	for(int i=1;i<=n;i++)bo[i]=0;
	sort(a+1,a+n+1,cmp);
	sort(b+1,b+n+1);
	for(int i=1;i<=n;i++){
		if(a[i].x<=b[1]/2){
			m-=a[i].x;
			sum+=a[i].x;
			ans++;
			bo[i]=1;
		}
		else break;
	}
	ans+=(m/b[1])*2;
	sum+=m-m%b[1];
	m=m%b[1];
	for(int i=1;i<=n;i++){
		if(a[i].x<=m and bo[i]==0){
			ans++;
			sum+=a[i].x;
			m-=a[i].x;
			bo[i]=1;
		}
		if(a[i].y<=m and bo[i]==1){
			ans++;
			sum+=a[i].y;
			m-=a[i].y;
			bo[i]=0;
		}
	}
	for(int i=1;i<=n;i++){
		if(a[i].x+m>=b[1] and bo[i]==1){
			m=a[i].x+m-b[1];
			sum=sum-a[i].x+b[1];
			bo[i]=0;
			ans++;
		}
	}
	cout<<ans;
}
/*
 liont
eorowofuytoixqfupoqgntvqo,pofpofliodgxlqfboqfeitfuliortvqoeitfujx,lxokqfktfnqfboliqgrteitfurxntdtoeiqrxgliqgpoxliost,eoeitfurtscixqmqojxqfuxgfqomioliopotyqfvtoftorgxrofurofungxdofu,rqfitfboqfkqfscixquxgstzgx,hqliqfixnoyxmitsopoqgjoqg,axgntlixuqgrtuqouxgstsgx,nqfvqfwxpofubofuuxqfitmxgngfurtmiowtolonortjoqfurxgmitnqfujo,utoktfnonomigfudgkowqfrtmiobouqf
mqomitmigfuroyqfuloroqgrtixq,boqfuboqfupoxkqfuktfbofuytfft
itfboqfkqf,mitsolxokqfixqfuvxktfnqf,rqfnqfjoqfrtliqgfcatfrofulioktfixgmitlitfdtstoktfrtlitfuvx,uxligxkxeiqortlitfzopoflxgmqorqfwgrtsoqfnojxfso,ntvqfrtnofytfunouxg,poxiqglokowtfboqfuboqrtzteiqfjofuzoqfvqvqnonqfulxoytfuhoqgrgfu
"vgiqgboqfufcuxo"zqdgdofujodoqgrtwtomoporgxboqgstnoboq,eixstktfuvtoloroqgmitroqfnovqo,boqmqoituxonoroqfjxwotrgxdtongx,wqgaxgzovtf.lionofvtofqgmoixqoroqgsteqoeixqfmitdtroqfmqowqfnteixdtf,iqolionofvtoeixqfrtzqoliqgwqfqgmoutorgfuixqost? dtosojojxboqfuyqfumitfitfaxqo,nqfjoqfrtdtoiqglitfudofusoqfituxomxoigxrtnoroqfjowotrgxnqgliojxst
fcuxongxwxbxnqgfqgmo,miobxnqgboqfuyxrxpononqfuwqlitfujoqfrtnonxqfnowoqfwoqfeigfuyxpoxbofustnxqfvqfulioutktfrgxixongxnxqfvqfu,eixstloroqgrtktfixgmitboqfuktfrtlitfdtrgfubo,zqwxmiorqgmopolitfjoqfmitiqolioigxmit,zovtfnopofurorqgktfstowxyqlitfuexfrtrowxst,nqgdtzqnopofulionopxliozo,nqgdtegfunoaqolio,mitutngfusoqfumxmiosobofumgxrtstoktflitfuvxpoxwxlioktf
iqgboqfuegfueixlitfujopoxmiojoqfuxgixgktfft,liosoqfuutmigfurtfqutrgxiqg,migfupoxiqolioboqfuaqfaqf,rqgroliolixoixoitvgzgfunqfu,liolostktfupoxzofusoxmqomitixgktfrteiqfulio,ixgmitdofudofuwxlioktf,jxtnoktfrtlitfytfmopxmit
……
miongxixgktfeqoixongxnxqfvqfu$lxgno$mqonxqfvqfueiqflitfurtfqat$zqrtbofumio,ftoit,ixgliojonxqfyqlitfustuqowoqf$dtongxlixyqrtnofeiqfu$dtongxpxsofurtmitfyq$dtongxpoqfrxmitrtktfat$sofumigx,nokqfdofuatmiqfuwto$mqo"mxg"liqfu,zqlxgjovqfurtrgfubo,norxlixnxmitutliopotrtyqfulioixonofustzq$"egfumit,axqfumiqflio,mitfuuxortixonofuyqfuliowxportst,migfumio,fopoxliovgrtnxmixdq?"$wxmiorqgvtit,miteomqoroliqfumxgmitrt,lioegfumit$
*/
