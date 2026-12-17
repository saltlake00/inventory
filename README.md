# Inventory

C++ 콘솔 과제(quiz3). `Item` 클래스와 템플릿 `Inventory<T>` 클래스로 고정 용량(기본 10칸) 인벤토리를 만들고, 아이템 추가·마지막 아이템 삭제·전체 출력을 해 본다.

## 실행

- Visual Studio 2022에서 `Inventory.sln`을 열고 `Ctrl+F5`.
- 또는 명령줄: `g++ -std=c++17 Inventory/quiz3.cpp -o inventory && ./inventory`

## 참고

- 소스 주석은 CP949(EUC-KR)로 저장돼 있다. UTF-8로 열면 한글이 깨지므로 편집기에서 인코딩을 CP949로 지정해 연다.
- `RemoveLastItem()`은 빈 인벤토리에서 호출해도 막지 않는다(크기가 음수가 됨).
