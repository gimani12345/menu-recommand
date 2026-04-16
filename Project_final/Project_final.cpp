#include <iostream> // 입출력을 위한 헤더파일
#include <vector> // vector 배열 사용을 위한 헤더파일
#include <string> // 문자열 관리를 돕는 헤더파일 
#include <cstdlib> // 랜덤값 생성을 위한 헤더파일
#include <ctime> // 랜덤값 생성을 위한 헤더파일
#include <map> // 자료구조 map을 사용하기 위한 헤더파일
#include <algorithm> // find 함수 사용을 위한 헤더파일
using namespace std;

// Restaurant 클래스 정의
class Restaurant { // 레스토랑의 이름과 메뉴를 저장하는 역할

public:
    string name;  // 레스토랑 이름
    vector<string> menu;  // 레스토랑 메뉴

    // 생성자
    // 생성자를 통해 이름과 메뉴를 초기화
    Restaurant(string n, vector<string> m) : name(n), menu(m) {}
};

/** 식당 데이터를 초기화하는 함수 */
map<string, vector<Restaurant>> initializeRestaurants() { // 식당 데이터를 초기화해 map에 저장. 음식 종류별 식당 리스트 생성

    map<string, vector<Restaurant>> cuisineRestaurants;

    // 각 음식 종류별로 식당 데이터 추가
    cuisineRestaurants["한식"] = {
        Restaurant("김밥천국", {"김밥", "라면", "떡볶이","제육덮밥","오므라이스","비빔밥","김치찌개","된장찌개",
            "쫄면","라볶이"}),
        Restaurant("화로수", {"냉면", "고기국수", "제육볶음"}),
        Restaurant("자연말이김밥", {"라면", "부대찌개", "김치찌개","김밥","오므라이스","제육덮밥","김치볶음밥","비빔밥","김치찌개","부대찌개"}),
        Restaurant("장안면옥", {"냉면", "뚝배기불고기"}),
        Restaurant("청년다방", {"떡볶이"}),
        Restaurant("담너머집", {"제육볶음", "백반","부대찌개","비빔밥","된장찌개","김치찌개"}),
        Restaurant("한솥도시락", {"도시락"}),
        Restaurant("편의점", {"라면","떡볶이","도시락","삼각김밥","샌드위치"}),
        Restaurant("국가대표", {"무한리필 삼겹살"}),
        Restaurant("청년고기장수", {"무한리필 삼겹살"}),
        Restaurant("소문난 감자탕", {"뼈해장국","간장뼈찜","감자탕"}),
        Restaurant("배떡", {"떡볶이"}),
        Restaurant("삼첩분식", {"떡볶이"}),
        Restaurant("항아리보쌈", {"보쌈","족발"}),
        Restaurant("개성손만두", {"만두전골","메밀소바","샤브샤브"}),
        Restaurant("아구세상", {"아구찜"}),
        Restaurant("무청감자탕", {"감자탕","간장뼈찜","뼈해장국"}),
        Restaurant("안성막국수", {"막국수","수육"}),
        Restaurant("안성칼국수", {"칼국수","쫄면","돈까스","메밀소바"}),
        Restaurant("킹콩부대찌개", {"부대찌개"}),
        Restaurant("유가네 닭갈비", {"닭갈비"}),
        Restaurant("명동닭갈비", {"닭갈비"}),
        Restaurant("무쏘", {"무한리필 소고기"}),
        Restaurant("교직원식당", {"학식"}),
        Restaurant("학생식당", {"학식"})
    };

    cuisineRestaurants["일식"] = {
        Restaurant("등대", {"알탕", "회덮밥", "알밥"}),
        Restaurant("연어누", {"덮밥", "사시미", "초밥","연어타다끼","연어장","연어구이"}),
        Restaurant("미즈라", {"사시미","우니","모듬꼬치","나베","스키야끼","명란아보카도"}),
        Restaurant("안성초밥집", {"초밥","크림우동","나가사끼라멘","회덮밥","해물우동","히레가츠","가라아게"}),
        Restaurant("맛있는한상", {"연어정식","등심카츠 정식","안심카츠 정식","치즈카츠 정식","돈부리정식","카레정식","나베정식","파스타","소바"}),
        Restaurant("경양카츠", {"안심카츠","등심카츠","치즈카츠","파스타","돈카츠나베"}),
        Restaurant("온센", {"텐동","카츠동","부타카츠카레","마제우동","소바","카모카츠카레","가라아게","우동"}),
        Restaurant("편백집", {"샤브샤브","월남쌈"}),
        Restaurant("샤브매니아", {"샤브샤브"}),
        Restaurant("쇼쿠지", {"텐동","장어덮밥","사케동","덮밥","우동","가라아게","고로케","냉모밀"}),
        Restaurant("덮밥 좋은날", {"덮밥","마제소바","가라아게","돈까스","냉모밀","우동"}),
        Restaurant("스시대장", {"연어회","모듬회","참치회","우동","소바","알밥","알탕","매운탕"}),
        Restaurant("쿄노쿠시", {"모듬꼬치","차돌전골","곤이 알탕","딱새우회","숯불명란구이","숙성 연어회","메로 숯불구이"}),
        Restaurant("한신우동", {"우동","돈까스","왕만두"}),
        Restaurant("라무", {"양갈비"}),
        Restaurant("명동닭갈비", {"닭갈비"}),
        Restaurant("윤초밥", {"초밥","덮밥","우동","냉모밀","가라아게","돈카츠"}),
        Restaurant("오색동", {"만두","떡만둣국","모밀국수","튀김우동"}),
        Restaurant("숑숑돈까스", {"돈까스","우동","파스타"}),
        Restaurant("포크포크", {"돈까스","냉면","돈까스냉면"}),
        Restaurant("육천돈까스", {"돈까스","함박스테이크","파스타","샐러드"})
    };

    cuisineRestaurants["중식"] = {
        Restaurant("희래등", {"짜장면", "짬뽕", "탕수육","볶음밥","깐풍기","팔보채"}),
        Restaurant("영흥루", {"짜장면", "짬뽕", "탕수육","우동","잡채","깐풍기","볶음밥"}),
        Restaurant("탕화쿵푸 마라탕", { "마라탕","꿔바로우","마라샹궈"}),
        Restaurant("소림마라", {"마라탕","꿔바로우","마라샹궈"}),
        Restaurant("자매양꼬치", {"양꼬치"}),
        Restaurant("만리장성", {"짜장면","짬뽕","탕수육","볶음밥","오므라이스"}),
        Restaurant("천안문", {"짜장면", "짬뽕", "탕수육","볶음밥","깐풍기","팔보채","유린기","깐쇼새우"}),
        Restaurant("북경반점", {"짜장면", "짬뽕", "탕수육","볶음밥","깐풍기","팔보채","잡채밥","우동"}),
        Restaurant("마라순코우", {"마라탕","마라샹궈","양꼬치","꿔바로우"}),
        Restaurant("홍게짬뽕", {"짬뽕","짜장","냉면","냉짬뽕","냉우동","마파두부","가지볶음덮밥"}),
        Restaurant("니하오마라탕", {"마라탕","마라샹궈","꿔바로우","계란볶음밥"})
    };

    cuisineRestaurants["양식"] = {
        Restaurant("맘스터치", {"햄버거","치킨"}),
        Restaurant("노브랜드버거", {"햄버거","샐러드","치킨"}),
        Restaurant("El Bulli", {"파스타","훈제연어","함박스테이크","샐러드","리조또","피자","감바스"}),
        Restaurant("도스마스", {"부리또"}),
        Restaurant("보레이 오프리를레", {"파스타","리조또","아란치니","샐러드","와규스테이크"}),
        Restaurant("코쿠미", {"파스타","덮밥",}),
        Restaurant("피자헛", {"피자"}),
        Restaurant("프랭크버거", {"햄버거"}),
        Restaurant("버거킹", {"햄버거"}),
        Restaurant("크레이지번", {"햄버거","치킨"}),
        Restaurant("사쿠사쿠", {"치킨"}),
        Restaurant("반올림피자", {"피자","스파게티"}),
        Restaurant("홍루이젠", {"샌드위치"}),
        Restaurant("도미노피자", {"피자"}),
        Restaurant("59쌀피자", {"피자"}),
        Restaurant("피자스쿨", {"피자"}),
        Restaurant("임실치즈피자", {"피자"}),
        Restaurant("롯데리아", {"햄버거"}),
        Restaurant("이삭토스트", {"토스트"}),
        Restaurant("한스델리", {"덮밥","필라프","파스타","돈까스","오므라이스","함박스테이크","폭립","떡볶이","도리아","피자"}),
        Restaurant("마로니에", {"돈까스","함박스테이크","스파게티","오므라이스"}),
        Restaurant("세컨드코너", {"햄버거"}),
        Restaurant("에그셀런트", {"샌드위치"}),
        Restaurant("서브웨이", {"샌드위치"}),
        Restaurant("청년피자", {"피자"}),
        Restaurant("피자알볼로", {"피자"}),
        Restaurant("돼지게티", {"파스타","스파게티","막창","치킨"}),
        Restaurant("BHC", {"치킨"}),
        Restaurant("자담치킨", {"치킨"})
    };

    return cuisineRestaurants;
}


/** 사용자 선택을 받아오는 함수 */
void getUserChoice(string& userChoice) { // 사용자에게 음식 종류를 선택받아 참조로 반환
    cout << "먹고싶은 음식 종류를 선택하세요: 1. 한식 2. 일식 3. 중식 4. 양식 5. 랜덤추천\n";
    int choice;
    cin >> choice;
    switch (choice) {
    case 1: userChoice = "한식"; break;
    case 2: userChoice = "일식"; break;
    case 3: userChoice = "중식"; break;
    case 4: userChoice = "양식"; break;
    case 5: userChoice = "랜덤"; break;
    default: userChoice = "오류"; break;
    }
}

/** 랜덤 메뉴 항목을 선택하는 함수 */
string selectRandomMenuItem(const vector<Restaurant>& restaurants) { // 식당 리스트에서 랜덤으로 메뉴 항목 선택
    vector<string> allMenuItems; // 벡터 allMenuItems 초기화
    for (const auto& restaurant : restaurants) { // restaurants 벡터의 restaurant 객체 순회, auto&을 통한 참조를 가져옴
        allMenuItems.insert(allMenuItems.end(), restaurant.menu.begin(), restaurant.menu.end()); // allMenuItems에 모든 식당/메뉴 저장
    }
    int randomIndex = rand() % allMenuItems.size(); // 난수가 벡터의 유효한 인덱스 범위 내 있도록 설정
    return allMenuItems[randomIndex];
}

/** 특정 메뉴를 제공하는 음식점을 찾는 함수 */
vector<Restaurant> findRestaurantsWithMenuItem(const vector<Restaurant>& restaurants, const string& menuItem) { // 특정 메뉴를 제공하는 식당을 찾아 반환
    vector<Restaurant> result; // 벡터 result 초기화
    for (const auto& restaurant : restaurants) { // restaurants 벡터의 restaurant 객체 순회, auto&을 통한 참조를 가져옴
        if (find(restaurant.menu.begin(), restaurant.menu.end(), menuItem) != restaurant.menu.end()) {
            result.push_back(restaurant);
        }
    }
    return result;
}

/** 특정 메뉴를 제공하는 음식점들 중 하나를 랜덤으로 선택하는 함수 */
Restaurant selectRandomRestaurant(const vector<Restaurant>& restaurants) { // 식당 리스트 중 하나를 랜덤으로 선택
    int randomIndex = rand() % restaurants.size(); // 난수가 벡터의 유효한 인덱스 범위 내 있도록 설정
    return restaurants[randomIndex];
}

/** 메뉴와 음식점을 추천하는 함수 */
void recommendMenuAndRestaurant(const string& cuisine, const map<string, vector<Restaurant>>& cuisineRestaurants) { // 선택된 음식의 종류에 따라 메뉴와 레스토랑을 추천
    if (cuisine == "오류") { // 1~5가 아닌 수를 입력했을 시 
        cout << "올바른 숫자를 입력해주세요.\n"; // 오류 문구 작동
        return;
    }

    vector<Restaurant> restaurants; // restaurants 벡터 선언 
    if (cuisine == "랜덤") { // 랜덤(5번) 선택시
        vector<string> cuisines = { "한식", "중식", "양식", "일식" }; // 벡터 cuisines에 한식, 중식, 양식, 일식 저장
        string randomCuisine = cuisines[rand() % cuisines.size()]; // cisines 벡터에서 랜덤한 음식 종류 선택
        restaurants = cuisineRestaurants.at(randomCuisine);
    }
    else { // 1,2,3,4 입력시
        restaurants = cuisineRestaurants.at(cuisine); // 1(한식) 2(일식) 3(중식) 4(양식)에 맞는 메뉴 추천
    }

    string menuItem = selectRandomMenuItem(restaurants); //restaurants 목록에서 랜덤한 메뉴 항목을 선택하여 menuItem에 저장
    vector<Restaurant> availableRestaurants = findRestaurantsWithMenuItem(restaurants, menuItem);  // menuItem을 제공하는 레스토랑을 찾아 availableRestaurants 벡터에 저장

    cout << "추천메뉴: " << menuItem << "\n\n";
    cout << "추천 메뉴를 제공하는 음식점:\n\n";
    for (const auto& restaurant : availableRestaurants) {
        cout << "- " << restaurant.name << "\n\n";  // availableRestaurants 목록에 있는 각 레스토랑의 이름을 출력
    }

    if (!availableRestaurants.empty()) { // availableRestaurants 목록이 비어있지 않다면
        Restaurant recommendedRestaurant = selectRandomRestaurant(availableRestaurants); // availableRestaurants 목록에서 랜덤한 레스토랑을 선택
        cout << recommendedRestaurant.name << " 방문을 추천드립니다." << "\n\n";
    }
}

// 메인 함수
int main() {
    srand(time(0)); // 랜덤 시드 설정
    map<string, vector<Restaurant>> cuisineRestaurants = initializeRestaurants();

    while (true) {

        string userChoice;
        getUserChoice(userChoice);  // 사용자 선택을 참조로 받아옴
        recommendMenuAndRestaurant(userChoice, cuisineRestaurants);

        cout << "메뉴를 다시 추천할까요? (1: 네, 2 : 아니요) : ";
        int continueChoice;
        cin >> continueChoice;
        if (continueChoice != 1) {
            break;
        }
    }

    return 0;
}
