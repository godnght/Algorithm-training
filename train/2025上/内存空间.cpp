//#include<iostream>
//#include<string>
//
//using namespace std;
//typedef long long ll;
//const int mod = 1024;
//ll res[4]{};
//ll tmd = 0;
//
//void to_res(ll x) {
//	res[0] = (res[0] + x) % mod;
//	res[1] = (res[1] + x / mod) % mod;
//	res[2] = (res[2] + x / mod / mod) % mod;
//	res[3] = res[3] + x / mod / mod / mod;
//}
//
//void int_size(int x) {
//	string s;
//	getline(cin, s);
//	ll count = 0;
//	for (auto word : s) {
//		if (word == ',') {
//			count++;
//		}
//	}
//	tmd += (count + 1) * x;
//}
//
//void string_size() {
//	string s;
//	getline(cin, s);
//	ll flag = 0, count = 0;
//	for (auto word : s) {
//		if (word == '"')
//		{
//			flag++;
//			if (flag == 2) flag = 0;
//		}
//		else if (flag == 1) count++;
//	}
//	tmd += count;
//}
//
//void array_size(int x) {
//	string s;
//	getline(cin, s);
//	ll flag = 0, count = 0;
//	ll tmp = 0;
//	for (auto word : s) {
//		if (word == '[' || word == ']')
//		{
//			flag++;
//			if (flag == 2) {
//				count += tmp;
//				flag = 0, tmp = 0;
//			}
//		}
//		else if (flag == 1) {
//			tmp = tmp * 10 + word - '0';
//		}
//	}
//	tmd += count * x;
//}
//
//int main() {
//	int t;
//	cin >> t;
//	for (int i = 0; i < t; i++) {
//		string order;
//		cin >> order;
//		if (order == "int")
//			int_size(4);
//		else if (order == "long")
//			int_size(8);
//		else if (order == "String")
//			string_size();
//		else if (order == "int[]")
//			array_size(4);
//		else if (order == "long[]")
//			array_size(8);
//	}
//	to_res(tmd);
//	if (res[3] != 0) cout << res[3] << "GB";
//	if (res[2] != 0) cout << res[2] << "MB";
//	if (res[1] != 0) cout << res[1] << "KB";
//	if (res[0] != 0) cout << res[0] << "B";
//}
///*
//10
//int h705=78,u972=44,p361=160,d819=53,p802=684,e967=148,b407=604,x386=402,u152=610,h721=905,x744=253,y944=217,l516=474,u184=703,y479=922,w919=19,s207=766,b806=98,s129=738,u409=559;
//int q30=934,m345=481,o256=349;
//long m956=887,i678=212,m387=725,h474=319,i922=819,s284=853,r547=299,t188=720,m265=517;
//long m836=189,c20=951,t603=339,i669=397,m447=179,b358=999,s248=395,q273=196,v664=455,d398=599,m165=713,l728=211,w621=841,z902=368,w10=494,e127=566,x859=527,c479=281,t789=690,y158=572,c810=677,f231=775,u832=245,d179=740,o901=509,e30=746,g409=991,a291=110,a949=656,n67=954,c569=370,t348=482,r138=943,a375=55,j655=973,i321=543,o513=815,p29=57,q73=594,x148=495,f524=498,l25=241,j608=613,q178=774,f463=738;
//int[] g649=new int[253],q765=new int[999],f673=new int[151];
//int[] h241=new int[385],j490=new int[119],b290=new int[442],d15=new int[442],t425=new int[303],a599=new int[376],a506=new int[996],y972=new int[15],b30=new int[281],s72=new int[86],k147=new int[602],y332=new int[298],n776=new int[274],p805=new int[492],w741=new int[558];
//long[] p555=new long[607],z623=new long[773],s312=new long[756],e10=new long[370],t427=new long[876],v444=new long[197],n107=new long[66],p739=new long[841],w932=new long[920],q405=new long[473],n956=new long[185],p218=new long[338],k178=new long[948],v780=new long[298];
//long[] d243=new long[18],f478=new long[352],u371=new long[838],z25=new long[984],k517=new long[920],d667=new long[409],g853=new long[760],l935=new long[576],m113=new long[429],p566=new long[903],d678=new long[552],o116=new long[623],j848=new long[220],s104=new long[351],m943=new long[344],c236=new long[215],u758=new long[772];
//String k171="uqo1dk0l9f4imce6npion41yenyz",l965="hux6f0uj1zck57u42ovcsgqtv77yrpo0l8",d170="a657c6r7ood2q3jalpedfp25ab",o275="l7",z443="25rqfpbg1ro8ufo3ozjabfv30kfecda4lglt",y93="a2xxq755d56elc2y4w5yofvwt4n5u6jndy",l484="lkuvgtfcgi2qk240v7ejrwhkfgmmjts20zcuhm7h8src9bl",j778="kjpppg6ae84cltnx5",q574="p44dbawddybkwwjmdakrhrew8d54fx",d813="tk82hvz74j1jukxg56tbm7ost9t9ol5ezx2v0skodfc";
//String y50="mttgkpj17dox39j36dgirvsr02ua5hn89",i453="zmxwyu1u17ptfot0zj299",s798="uj5j4zkm2mxqa9r3cpnx6lvqcaafwrxz",x390="tvq2uv1n6492rn0b5cguvrj0is019yzr2s7ej",z379="zrnao3v2j43",k662="fohrqn6620fgroqk5p3u3uojpog",m993="1rhqe4qr8ixynubvu717lbnjzbetx",w324="nly5kd30ydshptwxvkqqmmd6nkpcnrzkjb9vq1b",d679="936",t86="eypjn6";
//*/