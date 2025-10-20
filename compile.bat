@echo on
gcc main.c src\gui.c src\list.c -Iheader -o lista.exe
if %errorlevel%==0 (
    echo Compilacion exitosa!
    lista.exe
) else (
    echo Error en la compilacion.
)
pause
