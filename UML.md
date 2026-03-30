# UML-діаграма класів

```mermaid
classDiagram
    class B {
        #int b
        +B(int bValue = 0)
        +virtual ~B()
        +virtual void show() const
    }

    class D1 {
        #int d1
        +D1(int bValue = 0, int d1Value = 0)
        +~D1()
        +void show() const
    }

    class D2 {
        #int d2
        +D2(int bValue = 0, int d2Value = 0)
        +~D2()
        +void show() const
    }

    class D3 {
        #int d3
        +D3(int bValue = 0, int d3Value = 0)
        +~D3()
        +void show() const
    }

    class D4 {
        -int d4
        +D4(int bValue = 0, int d1Value = 0, int d4Value = 0)
        +~D4()
        +void show() const
    }

    class D5 {
        -int d5
        +D5(int bValueFromD2 = 0, int d2Value = 0, int bValueFromD3 = 0, int d3Value = 0, int d5Value = 0)
        +~D5()
        +void show() const
    }

    B <|-- D1 : public
    B <|-- D2 : private
    B <|-- D3 : private
    D1 <|-- D4 : private
    D2 <|-- D5 : public
    D3 <|-- D5 : private
```

# Структурна схема модулів

```mermaid
graph TD
    main["main.cpp"] --> B["B.h / B.cpp"]
    main --> D1["D1.h / D1.cpp"]
    main --> D2["D2.h / D2.cpp"]
    main --> D3["D3.h / D3.cpp"]
    main --> D4["D4.h / D4.cpp"]
    main --> D5["D5.h / D5.cpp"]
    D1 --> B
    D2 --> B
    D3 --> B
    D4 --> D1
    D5 --> D2
    D5 --> D3
```
