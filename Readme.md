# Aplikacja CRUD: Aktorzy (C++/CLI + MySQL)

Aplikacja okienkowa Windows Forms (.NET Framework 4.8) w Visual Studio C++/CLI połączona z bazą MySQL (`sakila.actor`).

## Funkcje
- Wyświetlanie i filtrowanie aktorów w czasie rzeczywistym (`SELECT` + `LIKE`)
- Dodawanie, edycja i usuwanie rekordów (`INSERT`, `UPDATE`, `DELETE`)
- Parametryzowane zapytania SQL (ochrona przed SQL injection)
- Walidacja pól, potwierdzenie usunięcia i obsługa błędów (np. klucz obcy 1451, błąd logowania 1045)

## Wymagania i konfiguracja
- Windows 10/11, Visual Studio (C++/CLI, .NET Framework 4.8)
- MySQL Server 8.0 z bazą `sakila` oraz użytkownikiem `lab_user`
- MySQL Connector/NET (`MySql.Data.dll`)
- Zmienna środowiskowa `LAB_MYSQL_HASLO` ustawiona we właściwościach debugowania projektu
