# 리듬세상 Wii iOS 빌드 (서명 없는 ipa)

이 폴더 = GitHub 저장소 루트. 이미 적용됨: ios-pak-mode.patch (pak 바로 사용), .github/workflows/ios-unsigned.yml, .gitignore(generated 제외 안 함).

## 올리기 (git CLI 필수, 웹 업로드 불가)
    git init -b main
    git add .
    git commit -m "iOS build"
    git remote add origin https://github.com/계정/저장소.git
    git push -u origin main
push 전 확인: git ls-files generated | wc -l  → 8000 이상

## 빌드
GitHub → Actions → "iOS (unsigned ipa)" → Run workflow → 아티팩트 RhythmWorldWii-unsigned-ipa 다운로드.
저장소는 private 으로 (게임 재컴파일 코드, 외부 공개 금지).

## 설치·실행
ipa 를 사이드로더로 서명해 설치 → 파일 앱 "나의 iPhone → Fever" 폴더에 rhythmwii.pak 복사 → 앱 다시 열기 → Play.
(rhythmwii.pak 은 이 zip 에 없음. 인수인계 zip 의 gamedata/rhythmwii/ 것을 사용)
