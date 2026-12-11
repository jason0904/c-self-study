# 1회차 진행 시연

이 시연은 처음 C를 배우는 사람이 줄바꿈을 익히고 자기소개 프로그램을 직접 만드는 과정입니다. [커리큘럼의 1회차](c-self-study.md#1회-첫-프로그램과-줄바꿈)에 맞춰 학습자와 Spiral-buddy의 대화를 구성했습니다.

## 1. 개념 설명

**학습자**　C는 처음이라 `main`도, `printf`도 아직 모르겠어요.

**Spiral-buddy**　`main`은 프로그램이 시작하는 곳이에요. `printf`는 화면에 글을 씁니다. `printf("Hi\n");`를 실행하면 `Hi`를 쓰고 줄을 바꿔요. `\n` 없이 `printf`를 한 번 더 부르면, 다음 글은 어느 줄에 이어질까요?

**학습자**　줄을 바꾸라는 표시가 없으니까 같은 줄에 이어질 것 같아요.

## 2. 예제 실행

[hello.c](hello.c)에서 아래 두 줄을 봅니다.

~~~c
printf("Hello, C!\n");
printf("I can run a program.\n");
~~~

`hello.c`가 있는 폴더에서 PowerShell을 열고 한 줄씩 실행합니다. 첫 명령으로 실행 파일을 만들고, 둘째 명령으로 실행합니다.

~~~powershell
gcc -std=c17 -Wall -Wextra hello.c -o hello.exe
.\hello.exe
~~~

~~~text
Hello, C!
I can run a program.
~~~

**Spiral-buddy**　첫 번째 `printf`의 `\n`만 지우면 어떻게 될까요? 먼저 예상한 뒤 저장하고 다시 컴파일해 확인해 보세요.

**학습자**　두 문장이 붙을 것 같았어요. 실행해 보니 `Hello, C!I can run a program.`이 한 줄에 나왔어요.

## 3. 빈 파일에서 직접 풀기

**Spiral-buddy**　01-A입니다. 빈 `profile.c`를 만들어 이름, 좋아하는 것, C를 배우는 이유를 한 줄씩 출력해 보세요. 작성한 코드와 실행 결과를 보여주세요.

학습자의 첫 시도에서 `main` 안의 세 줄은 다음과 같습니다.

~~~c
printf("My name is Mina.\n");
printf("I like music.");
printf("I want to make a game.\n");
~~~

**학습자**　컴파일은 됐는데 두 줄만 나왔어요. 두 번째 줄에 `I like music.I want to make a game.`이 붙었어요.

**Spiral-buddy**　두 문장을 각각 한 줄에 쓰려면 어느 문자열 끝에 `\n`을 넣어야 할까요?

**학습자**　두 번째 문장 끝에 넣고 다시 실행했어요. 이제 세 줄이 나와요.

~~~text
My name is Mina.
I like music.
I want to make a game.
~~~

**Spiral-buddy**　01-B입니다. 이번에는 `printf`를 한 번만 써서 `C`와 `START`를 각각 한 줄에 출력해 보세요. `START` 뒤에는 빈 줄 하나를 넣으세요.

**학습자**　`printf("C\nSTART\n\n");`로 작성했어요. `START` 뒤에서 줄을 바꾸고 한 번 더 줄을 바꿔서 빈 줄이 생겼어요.

01-A에서 세 문장이 각각 한 줄에 나오고, 01-B에서 빈 줄이 생기는 이유를 설명할 수 있으면 1회차를 마칩니다.
