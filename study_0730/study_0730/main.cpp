#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
#include <vector>
#include <exception>

using namespace std;

struct Data	// 캐릭터 데이터, 몬스터 데이터, 아이템, 게임...
{
	int id;
	double value;
};

struct Person
{
	string name;
	int age;
	double height;
};

class MyException : public exception
{
public:
	const char* what() const noexcept override
	{
		return "사용자 예외발생!";
	}
};

int main()
{
	try
	{
		bool isDev = true;

		if (isDev)
		{
			throw MyException();

		}
	}
	catch (const MyException& e)
	{
		cout << e.what() << endl;
	}

	// ------------------------------------------------------------------------


	//ifstream inFile("data.csv");
	//if (!inFile)
	//{
	//	cerr << "파일을 열 수 없습니다." << endl;
	//	return 1;
	//}

	//// 읽어 온 데이터를 컨테이너에 넣는다 (벡터 = 동적 배열)
	//vector<Person> people;
	//string line;

	//// ** 첫번째 라인 무시 (이름 나이 키)
	//getline(inFile, line);

	//while (getline(inFile, line))
	//{
	//	stringstream ss(line);	// 이순신, ... 데이터 처음에 들어옴
	//	string token;

	//	Person p;

	//	// name
	//	getline(ss, p.name, ',');

	//	// age
	//	getline(ss, token, ',');
	//	p.age = stoi(token);

	//	// height
	//	getline(ss, token, ',');
	//	p.height = stod(token);

	//	people.push_back(p);
	//}

	//// 출력
	//for (auto& p : people)
	//{
	//	cout << "이름 : " << p.name << ", 나이 : " << p.age << ", 키 : " << p.height << endl;
	//}


	// ------------------------------------------------------------------------

	/*
	//"memo.txt" 파일 쓰기
	ofstream outFile("memo.txt");	// memo.txt라는 파일을 생성

	// 파일이 제대로 생성되었는지 체크

	if (!outFile)
	{
		cout << "파일을 열 수 없습니다.\n";
		return 1;	// 비정상적인 종료
	}

	outFile << "안녕하세요! 파일에 저장되는 글씨입니다.\n";

	outFile.close();
	*/

	/*
	// 읽기
	ifstream inFile("memo.txt");

	string line;

	while (getline(inFile, line))
	{
		cout << "읽어온 내용: " << line << endl;
	}

	inFile.close();
	*/

	// ------------------------------------------------------------------------

	//ofstream outFile("data.bin", ios::binary);
	//if (!outFile)
	//{
	//	cerr << "파일을 열 수 없습니다\n";
	//	return 1;
	//}

	//Data d = { 1,99.99 };
	//outFile.write(reinterpret_cast<char*>(&d), sizeof(Data));	// 구조체의 주소를 넘겨서 char*형으로 변환
	//outFile.close();

	//ifstream inFile("data.bin", ios::binary);

	//if (!inFile)
	//{
	//	cerr << " 파일을 열 수 없습니다.\n";

	//	return 1;
	//}

	//Data d;
	//inFile.read(reinterpret_cast<char*>(&d), sizeof(Data));

	//cout << "ID : " << d.id << " Value : " << d.value << endl;

	//inFile.close();

	return 0;	// 정상적인 종료
}