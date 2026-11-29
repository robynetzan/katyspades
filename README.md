

<img align="left" height="64" width="64" src="resources.override/png/splashicon.png"> <b>KatySpades</b>
---------------

KatySpades is a fork of [ButterSpades](https://github.com/utf-4096/butterspades) with some various bits and bobs features made by katy_star_xo.

## What's different
- Plays a ding sound when you kill someone!
- Server messages are green!
- The apply changes button in settings is at the top and is also green!
- Added zone information for Babel under the minimap (red base, red tower, etc.)

## Building 

thank you utf in the aloha.pk server
```
compiled it successfully, here's the process i wrote down:
install msys2 and run MSYS2 MINGW64
install git with pacman -S git
run git clone https://github.com/utf-4096/butterspades.git
run pacman -S mingw-w64-x86_64-cmake mingw-w64-x86_64-make mingw-w64-x86_64-gcc mingw-w64-x86_64-enet mingw-w64-x86_64-glfw  mingw-w64-x86_64-glew mingw-w64-x86_64-openal mingw-w64-x86_64-libdeflate mingw-w64-x86_64-mesa
restart msys2
run: cd butterspades && mkdir build && cd build && cmake ..
compile with: ninja
run: wget https://raw.githubusercontent.com/mpreisler/mingw-bundledlls/master/mingw-bundledlls && chmod +x mingw-bundledlls
run ./mingw-bundledlls --copy BetterSpades/client.exe
client.exe and the required dlls should now be in C:\msys64\home\<your username>\butterspades\build\BetterSpades 
```