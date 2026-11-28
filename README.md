# NSMBW PS3 test homebrew

Este projeto gera um homebrew mínimo para confirmar que o PS3 com HEN consegue executar um pacote compilado com PSL1GHT.

Ele **não contém New Super Mario Bros. Wii** e não é o port do jogo. O port real ainda exige adaptar o runtime e o renderizador do projeto NSMBWiicompiled para Cell/RSX.

## Uso

1. Faça o workflow `Build PS3 test PKG` em GitHub Actions.
2. Baixe o artefato `NSMBW-PS3-TEST-pkg`.
3. Copie o `.pkg` para um USB FAT32.
4. Ative HEN no PS3.
5. Abra `Package Manager > Install Package Files > Standard`.
